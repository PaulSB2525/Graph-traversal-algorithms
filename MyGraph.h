//
// Created by paul_ on 11/24/25.
//

#ifndef ACT4_1_MYGRAPH_H
#define ACT4_1_MYGRAPH_H
#include <vector>

class MyGraph{
    std::vector<std::vector<int>> matriz;
    void DFS(int n, std::vector<bool>& visitado);
public:
    MyGraph(std::vector<std::vector<int>>& matriz);
    void loadGraph(std::vector<std::vector<int>>& matriz);
    void DFS(int n);
    void BFS(int n);
};

#endif //ACT4_1_MYGRAPH_H