#pragma once
#include <iostream>
#include <vector>
#include "coresEnum.hpp"
#include "vertice.hpp"

class matrizAdjacencia{
    private:
        int numeroVertices = 0;

    public:
        std::vector<std::vector<int>> matriz;
        std::vector<Vertice> vertices;

        /**
         * Constructor
         */
        matrizAdjacencia(int _numeroVertices): numeroVertices(_numeroVertices), 
        matriz(numeroVertices, std::vector<int>(numeroVertices,0)), vertices(_numeroVertices){}

        /**
         * Métodos
         */

        void adicionarAresta(int  V1, int V2);
        void listarVizinhos(int V);
        void dfsInit();
        void dfs(int V, int &t);
        bool caminho(int V, int U, int &t);
        bool desconexo(int &t);
    
};