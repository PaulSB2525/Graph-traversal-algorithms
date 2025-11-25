#include <iostream>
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

}
