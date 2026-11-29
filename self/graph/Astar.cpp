//
// Created by 18455 on 2026/11/27.
//
#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>
#include <stack>
#include <functional>
#include <utility>
#include <climits>

using namespace std;

struct Edge {
    int to; // 相邻节点编号
    int weight; // 边的权重
};

const int SIZE = 6;
vector<int> h(SIZE + 1, -1);

vector<vector<Edge> > graph =
{
    {}, // 0号占位
    {{2, 6}, {3, 3}}, // 1
    {{1, 6}, {3, 2}, {4, 5}}, // 2
    {{1, 3}, {2, 2}, {4, 3}, {5, 4}}, // 3
    {{2, 5}, {3, 3}, {5, 2}, {6, 3}}, // 4
    {{3, 4}, {4, 2}, {6, 5}}, // 5
    {{4, 3}, {5, 5}} // 6
};

void getHeuristic(vector<vector<Edge> > &graph, int end) {
    //寻找最小权值
    int weightMin = INT_MAX;
    vector<int> hop(graph.size(), -1);
    for (auto i: graph) {
        for (auto j: i) {
            if (j.weight == 0) continue;
            weightMin = weightMin > j.weight ? j.weight : weightMin;
        }
    }
    //BFS寻找最小到达边数量
    queue<int> que;
    que.push(end);
    hop[end] = 0;
    bool sets[SIZE + 1] = {false};
    sets[end] = true;
    while (!que.empty()) {
        auto node = que.front();
        que.pop();
        for (auto it: graph[node]) {
            if (hop[it.to] == -1) {
                hop[it.to] = hop[node] + 1;
            }
            if (!sets[it.to]) {
                que.push(it.to);
                sets[it.to] = true;
            }
        }
    }
    for (int i = 1; i <= SIZE; ++i) {
        h[i] = hop[i] * weightMin;
    }
}
int Astar(int start, int end, vector<vector<Edge> > &graph) {
    // first: f(n)
    // second: 节点编号
    vector<int> g(SIZE + 1, INT_MAX);
    priority_queue<
        pair<int, int>,
        vector<pair<int, int> >,
        greater<pair<int, int> >
    > que;
    g[start] = 0;
    que.emplace(h[start] + g[start], start);
    while (!que.empty()) {
        auto node = que.top();
        que.pop();

        int f = node.first;
        int cur = node.second;

        // 跳过过期记录
        if (f != g[cur] + h[cur]) {
            continue;
        }

        // 找到终点
        if (cur == end) {
            break;
            //return g[end];
        }

        // 遍历邻接节点
        for (const auto &edge: graph[cur]) {
            int next = edge.to;

            if (h[next] == -1) {
                continue;
            }

            long long newG = g[cur] + edge.weight;

            // 松弛操作
            if (newG < g[next]) {
                g[next] = newG;
                que.emplace(g[next] + h[next], next);
            }
        }
    }
    for (auto it: g) {
        cout << it << " ";
    }
    cout << endl;
    for (auto it: h) {
        cout << it << " ";
    }
    cout << endl;


    return 0;
}
int main(void) {
    getHeuristic(graph, 6);
    Astar(1, 6, graph);
    return 0;
}

