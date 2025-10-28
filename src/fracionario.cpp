#include "fracionario.h"
#include <iostream>
using namespace std;

Fracionario::Fracionario(int numerador, int denominador) {
    if (denominador == 0) {
        cerr << "Erro: denominador nao pode ser zero. Atribuindo 1 por padrao.\n";
        denominador = 1;
    }
    n = numerador;
    d = denominador;
}

int Fracionario::getNum() const { 
    return n; 
}

int Fracionario::getDen() const { 
    return d; 
}

float Fracionario::getValue() const {
    return static_cast<float>(n) / d;
}

// Implementação das operações matemáticas
Fracionario Fracionario::operator+(const Fracionario& other) const {
    int novo_num = n * other.d + other.n * d;
    int novo_den = d * other.d;
    return Fracionario(novo_num, novo_den);
}

Fracionario Fracionario::operator-(const Fracionario& other) const {
    int novo_num = n * other.d - other.n * d;
    int novo_den = d * other.d;
    return Fracionario(novo_num, novo_den);
}

Fracionario Fracionario::operator*(const Fracionario& other) const {
    int novo_num = n * other.n;
    int novo_den = d * other.d;
    return Fracionario(novo_num, novo_den);
}

Fracionario Fracionario::operator/(const Fracionario& other) const {
    int novo_num = n * other.d;
    int novo_den = d * other.n;
    return Fracionario(novo_num, novo_den);
}
