cmake_minimum_required(VERSION 3.27)
project(self)

set(CMAKE_CXX_STANDARD 23)

add_executable(self #双指针实现字符串反向.cpp
        #lianbiao/单链表.cpp
        #"lianbiao/leetcode_删除链表的倒数第 N 个结点.cpp"
        #lianbiao/单向循环链表.cpp
        #lianbiao/约瑟夫环.cpp
        #lianbiao/双向链表.cpp
        #stack/顺序栈.cpp
        #stack/链式栈.cpp
        #stack/leetcode_有效的括号.cpp
        #stack/lletcode_逆波兰表达式求值.cpp
        #stack/中辍表达式转后辍表达式.cpp
        #cmake-build-debug/queue/环形队列.cpp
        #cmake-build-debug/queue/leetcode_用栈实现队列.cpp
        #cmake-build-debug/queue/leetcode_用队列实现栈.cpp
        #search/二分搜索.cpp
        #sort/基础排序.cpp
        #sort/快速排序.cpp
        #sort/归并排序.cpp
        #sort/二叉堆.cpp
        #sort/堆排序.cpp

        #hash/线性探测哈希表.cpp
        #hash/链式哈希表.cpp
        #bigData/哈希表大数据处理.cpp
        #bigData/哈希表大数据处理_位图.cpp
        #bigData/布隆过滤器.cpp
        #bigData/stringHash.h
        #bigData/大小亘堆解决topK问题.cpp
        #hash/一致性哈希算法.cpp
        #hash/md5.cc
        #hash/md5.h
        #bigData/快排分割解决topK问题.cpp
        #tree/bst实现.cpp
        #tree/avl.cpp
        #tree/rbtree.cpp
        #fiveCoreAlgos/回溯算法_整数选择问题.cpp
        #fiveCoreAlgos/回溯算法_2N整数选择问题.cpp
        #fiveCoreAlgos/回溯算法_挑选数字.cpp
        #fiveCoreAlgos/回溯算法_解空间之排列树.cpp
        #fiveCoreAlgos/回溯算法_八皇后问题.cpp
        #fiveCoreAlgos/分治算法_二分搜索.cpp
        #fiveCoreAlgos/分治算法_快速排序.cpp
        #fiveCoreAlgos/动态规划算法_硬币选择问题.cpp
        #fiveCoreAlgos/动态规划算法_最大字段和.cpp
        #fiveCoreAlgos/动态规划算法_最长非降子序列.cpp
        #fiveCoreAlgos/动态规划算法_LCS.cpp
        #fiveCoreAlgos/动态规划算法_01背包问题.cpp
        #fiveCoreAlgos/动态规划算法_三角数组求和.cpp
        #fiveCoreAlgos/贪心算法_硬币选择问题.cpp
        #fiveCoreAlgos/贪心算法_柜台提供服务问题.cpp
        #fiveCoreAlgos/分支限界算法_最佳装载.cpp
        #fiveCoreAlgos/分支限界算法_01背包.cpp
        #"fiveCoreAlgos/分支限界算法_01背包(Priority).cpp"
        #stringOperation/BF朴素算法.cpp
        #stringOperation/KMP算法.cpp
        #stringOperation/Trie树.cpp
        #stringOperation/跳跃表.cpp
        #graph/图.cpp
        #graph/Dijkstra.cpp
        #graph/floyd.cpp
        #graph/UnionFind.cpp
        #graph/kruskal.cpp
        #graph/prim.cpp
        #tree/huffman.cpp
        #graph/BellmanFord.cpp
        graph/SPFA.cpp
)
