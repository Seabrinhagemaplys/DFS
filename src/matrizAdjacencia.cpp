#include <iostream>
#include <string>
#include "matrizAdjacencia.hpp"

void matrizAdjacencia::adicionarAresta(int V1, int V2){
    if(matriz[V1][V2] == 1){
        std::cout<<"Já existe aresta!"<<std::endl;
    }
    else{
        matriz[V1][V2] = 1;
        matriz[V2][V1] = 1;
    }
}

void matrizAdjacencia::listarVizinhos(int V){
    for (int i = 0; i< numeroVertices; i++){
        if (matriz[V][i] != 0){
            std::cout<< i << "É vizinho!";
        }
    }
}

void matrizAdjacencia::dfsInit(){
    for (int i = 0; i < numeroVertices; i++){
        vertices[i].cor = Cores::BRANCO;
        vertices[i].inicio = 0;
        vertices[i].fim = 0;
    }
}

void matrizAdjacencia::dfs(int V, int &t){
    if(vertices[V].cor != Cores::BRANCO){
        return;
    }

    vertices[V].cor = Cores::CINZA;
    vertices[V].inicio = t++;
    
    for(int i = 0; i < numeroVertices; i++){
        if(matriz[V][i] != 0){
            dfs(i, t);
        }
    }

    vertices[V].cor = Cores::PRETO;
    vertices[V].fim = t++;
}

bool matrizAdjacencia::caminho(int V, int U, int &t){
    dfsInit();
    dfs(U,t);
    return vertices[V].cor != Cores::BRANCO;
}

bool matrizAdjacencia::desconexo(int &t){
    caminho(1,1,t);
    for(int i = 0; i < numeroVertices; i++){
        if(vertices[i].cor == Cores::BRANCO){
            return true;
        }
    }
    return false;
}