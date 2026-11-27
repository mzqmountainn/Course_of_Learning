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

vector<int> h;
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
    int weightMin = 0;
    vector<int> hop(graph.size(), -1);
    for (auto i: graph) {
        for (auto j: i) {
            weightMin = weightMin > j.weight ? j.weight : weightMin;
        }
    }
    //BFS寻找最小到达边数量
}
