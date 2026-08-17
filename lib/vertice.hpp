#pragma once
#include <iostream>
#include <string>
#include "coresEnum.hpp"

class Vertice{
    private:
        Cores cor;
        int inicio;
        int fim;
        Vertice* pai = nullptr;
    
    public:    
        //Constructor
        Vertice() = default;

        //Setters
        void setCor(Cores novaCor){this -> cor = novaCor;}
        void setInicio(int novoInicio){this -> inicio = novoInicio;}
        void setFim(int novoFim){this -> fim = novoFim;}
        void setPai(Vertice* novoPai){this -> pai = novoPai;}

        //Getters
        Cores getCor(){return this -> cor;}
        int getInicio(){return this -> inicio;}
        int getFim(){return this -> fim;}
        Vertice* getPai(){return this -> pai;}
};