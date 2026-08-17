#pragma once
#include <iostream>
#include <vector>
#include "coresEnum.hpp"
#include "vertice.hpp"

class Grafo{
    private:
        int numeroVertices = 0;

    public:
        std::vector<std::vector<int>> matriz;
        std::vector<Vertice> vertices;

        
        //Constructor
        Grafo(int _numeroVertices): numeroVertices(_numeroVertices), 
        matriz(numeroVertices, std::vector<int>(numeroVertices,0)), vertices(_numeroVertices){}

        //Métodos
        void adicionarAresta(int  V1, int V2);
        void listarVizinhos(int V);
        void dfsInit();
        void dfs(int V, int &t);
        bool caminho(int V, int U, int &t);
        bool desconexo(int &t);
        int contaCC(int &tempo);

    
};