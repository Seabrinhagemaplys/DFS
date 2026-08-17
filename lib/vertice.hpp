#pragma once
#include <iostream>
#include <string>
#include "coresEnum.hpp"

class Vertice{
    public:    
        Cores cor;
        int inicio;
        int fim;
        Vertice* pai = nullptr;

        Vertice() = default;
    
};