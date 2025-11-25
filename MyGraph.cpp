//
// Created by paul_ on 11/24/25.
//

// Paul Aureliano Sarmiento Baldenebro
// A00227824

//ref: https://www.youtube.com/watch?v=UAIDAxof3kA&t=111s
// https://www.youtube.com/watch?v=oDqjPvD54Ss

#include "MyGraph.h"
#include <iostream>
#include<vector>
#include<queue>

MyGraph::MyGraph(std::vector<std::vector<int> > &matriz) {
    loadGraph(matriz);
}
void MyGraph::loadGraph(std::vector<std::vector<int>>& matriz) {
    this->matriz = matriz;
}



void MyGraph::DFS(int n, std::vector<bool>& visitado) {             // Inspirado de aqui https://www.youtube.com/watch?v=UAIDAxof3kA&t=111s
    if (visitado[n] == true) {
        return;
    }
    visitado[n] = true;
    std::cout<< n << ",";
    for (int i = 0; i < this->matriz.size(); i++) {
        if (this->matriz[n][i] == 1 && visitado[i] == false) {  // Complejidad O(N)
            DFS(i,visitado);
        }
    }
}

void MyGraph::DFS(int n) {
    std::vector<bool> visitado(this->matriz.size(),false);
    DFS(n,visitado);
}

void MyGraph::BFS(int n) {                                        // https://stackoverflow.com/questions/11468621/why-is-the-time-complexity-of-both-dfs-and-bfs-o-v-e
    std::queue<int> q;
    std::vector<bool> visitado(this->matriz.size(),false);
    visitado[n] = true;
    q.push(n);
    while (q.empty()==false) {
        int d = q.front();
        q.pop();
        std::cout<< d << ",";
        for (int i=0; i<this->matriz.size(); i++) {
            if (this->matriz[d][i]==1 && visitado[i]==false) {  // Complejidad O(N)
                q.push(i);
                visitado[i] = true;
            }
        }
    }
}


/*#include <iostream>
#include <vector>

#include "MyGraph.h"

int main() {
    std::vector<std::vector<int>> matriz = {
        {0,1,0,1},
        {0,0,1,0},
        {0,0,0,1},
        {0,1,0,0}
    };

    MyGraph matriz1(matriz);

    std::cout << "Recorrido DFS: "<< std::endl;
    matriz1.DFS(0);
    std::cout << "\n\n";

    std::cout << "Recorrido BFS: "<< std::endl;
    matriz1.BFS(0);
    std::cout << "\n\n";
    std::cout << "Algo bien si jalo aca bien gucci prada" << std::endl;

    return 0;

}*/