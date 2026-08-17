#include <iostream>
#include <string.h>
#include "grafo.hpp"

int main() {

    int tamanhoGrafo;
    
    std::cout<<"Qual o tamanho do Grafo?"<<std::endl;
    std::cin>> tamanhoGrafo;
    Grafo MatrizGrafo(tamanhoGrafo);

    int controle = 1;
    while(controle > 0){
        std::cout<<"O que deseja fazer?"<<std::endl;
        std::cout<<"Digite 1 para adicionar Aresta"<<std::endl;
        std::cout<<"Digite 2 para listar vizinhos"<<std::endl;
        std::cout<<"Digite 3 para DFS"<<std::endl;
        std::cout<<"Digite 4 para checar se ha caminho!"<<std::endl;
        std::cout<<"Digite 5 para checar conexividade!"<<std::endl;
        std::cout<<"Digite 6 contar componentes conexos!"<<std::endl;
        std::cout<<"Digite 9 para sair"<<std::endl;

        int entrada;
        std::cin>>entrada;
        switch (entrada)
        {
        case 1:
        {
            int Vertice1,Vertice2;
            std::cout<<"Entre quais vertices deseja inserir aresta?"<<std::endl;
            std::cin>> Vertice1 >> Vertice2;

            MatrizGrafo.adicionarAresta(Vertice1,Vertice2);
            break;
        }
        case 2:
        {
            int Vertice;
            std::cout<<"De qual vertice deseja checar a vizinhanca?"<<std::endl;
            std::cin>>Vertice;

            MatrizGrafo.listarVizinhos(Vertice);
            break;
        }
        case 3:
        {
            int verticeInicialBusca;
            int tempo = 0;
            std::cout<<"De qual vertice deseja começar?"<< std::endl;
            std::cin>> verticeInicialBusca;
            MatrizGrafo.dfsInit();
            MatrizGrafo.dfs(verticeInicialBusca, tempo);

            break;
        }
        case 4:
        {
            int verticeInicialBusca, verticeFinalBusca;
            int tempo = 0;
            std::cout<<"De qual vertice deseja começar, e para qual deseja ir?"<< std::endl;
            std::cin>> verticeInicialBusca >> verticeFinalBusca;
            
            if(MatrizGrafo.caminho(verticeInicialBusca, verticeFinalBusca, tempo)){
                std::cout<<"Ha caminho entre o vertice " << verticeInicialBusca <<" e "<< verticeFinalBusca << " !"<< std::endl;
            }else{
                std::cout<<"Nao ha caminho entre o vertice " << verticeInicialBusca <<" e "<< verticeFinalBusca << " ..."<< std::endl;
            }
            break;
        }
        case 5:
        {
            int tempo = 0;
            if(MatrizGrafo.desconexo(tempo)){
                std::cout<<"E desconexo!"<< std::endl;
            }else{
                std::cout<<"Nao e desconexo!"<< std::endl;
            }
            break;
        }
        case 6:
        {   
            int tempo = 0;
            std::cout<< MatrizGrafo.contaCC(tempo)<< " Componentes conexos"<<std::endl;
            break;
        }
        
        case 9:
        {
            controle = -1;
            break;
        }
        default:
            break;
        }
    }

}