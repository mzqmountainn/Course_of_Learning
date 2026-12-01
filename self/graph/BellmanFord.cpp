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
#include <stack>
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

bool BellmanFord(int origin)
{
    for (int i = 0; i < pointNumber + 1; ++i)
    {
        d[i] = INT_MAX;
    }
    d[origin] = 0;
    bool flag = false;
    for (int i = 1; i <= pointNumber; ++i)
    {
        flag = false;
        for (int j = 1; j <= pointNumber; ++j)
        {
            if (d[j] == INT_MAX)continue;
            for (auto it : e[j])
            {
                if (d[it.to] > d[j] + it.weight)
                {
                    flag = true;
                    d[it.to] = d[j] + it.weight;
                    cout << j << " " << it.to << " " << it.weight << endl;
                }
            }
        }
        if (!flag) break;
    }
    for (int i = 1; i <= pointNumber; ++i)
    {
        cout << d[i] << " ";
    }
    return flag;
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
    bool ismainasu = BellmanFord(3);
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
