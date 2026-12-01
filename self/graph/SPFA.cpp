//
// Created by mzq on 2026/12/1.
//
#include <iostream>
#include <algorithm>
#include <list>
#include <queue>
#include <vector>
#include <string>
#include <sstream>
using namespace std;

struct Edge
{
    int from;
    int to;
    int weight;
};

int pointNumber, edgeNumber;
const int N = 100;
vector<Edge> e[N];
int d[N];

bool SPFA(int origin)
{
    int vis[N]; //标记是否入队
    int cnt[N]; //标记次数


    for (int i = 0; i < pointNumber + 1; ++i)
    {
        d[i] = INT_MAX;
        vis[i] = 0;
        cnt[i] = 0;
    }
    d[origin] = 0;
    queue<int> que;
    que.push(origin);
    vis[origin] = 1;
    while (!que.empty())
    {
        auto node = que.front();
        que.pop();
        vis[node] = 0;
        for (auto it : e[node])
        {
            if (d[it.to] > d[node] + it.weight)
            {
                d[it.to] = d[node] + it.weight;
                cnt[it.to] = cnt[node] + 1;
                vis[it.to] = 1;
                que.push(it.to);
                cout << node << " " << it.to << " " << it.weight << endl;
            }
        }
        if (cnt[node] >= pointNumber)
        {
            return true;
        }
    }
    for (int i = 1; i <= pointNumber; ++i)
    {
        cout << d[i] << " ";
    }
    return false;
}

int main(void)
{
    cin >> pointNumber >> edgeNumber;
    for (int i = 1; i <= edgeNumber; ++i)
    {
        int a, b, c;
        cin >> a >> b >> c;
        e[a].push_back({a, b, c});
    }
    bool ismainasu = SPFA(3);
    cout << endl << ismainasu;
    return 0;
}

//test 1
// 4 5
// 3 1 6
// 3 2 1
// 2 1 1
// 2 4 5
// 1 4 3

//有负权边 没有负环
// 4 6
// 3 1 6
// 3 2 1
// 2 1 -2
// 2 4 5
// 1 4 3
// 4 2 1

//存在负权边，且存在负环
// 4 6
// 3 1 6
// 3 2 1
// 2 1 -5
// 2 4 5
// 1 4 3
// 4 2 1
