#include <iostream>
#include <string>
#include "grafo.hpp"

void Grafo::adicionarAresta(int V1, int V2){
    if(matriz[V1][V2] == 1){
        std::cout<<"Já existe aresta!"<<std::endl;
    }
    else{
        matriz[V1][V2] = 1;
        matriz[V2][V1] = 1;
    }
}

void Grafo::listarVizinhos(int V){
    for (int i = 0; i< numeroVertices; i++){
        if (matriz[V][i] != 0){
            std::cout<< i << "É vizinho!";
        }
    }
}

void Grafo::dfsInit(){
    for (int i = 0; i < numeroVertices; i++){
        vertices[i].setCor(Cores::BRANCO);
        vertices[i].setInicio(0);
        vertices[i].setFim(0);
    }
}

void Grafo::dfs(int V, int &t){
    if(vertices[V].getCor() != Cores::BRANCO){
        return;
    }

    vertices[V].setCor(Cores::CINZA);
    vertices[V].setInicio(t++);
    
    for(int i = 0; i < numeroVertices; i++){
        if(matriz[V][i] != 0){
            dfs(i, t);
        }
    }

    vertices[V].setCor(Cores::PRETO);
    vertices[V].setFim(t++);
}

bool Grafo::caminho(int V, int U, int &t){
    dfsInit();
    dfs(U,t);
    return vertices[V].getCor() != Cores::BRANCO;
}

bool Grafo::desconexo(int &t){
    caminho(1,1,t);
    for(int i = 0; i < numeroVertices; i++){
        if(vertices[i].getCor() == Cores::BRANCO){
            return true;
        }
    }
    return false;
}

int Grafo::contaCC(int &tempo){
    dfsInit();
    int t = 0;
    for(int i = 0; i < numeroVertices; i++){
        if(vertices[i].getCor() == Cores::BRANCO){
            dfs(i, tempo);
            t++;
        }
    }
    return t;
}