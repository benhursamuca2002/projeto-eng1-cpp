#ifndef FRACIONARIO_H
#define FRACIONARIO_H

class Fracionario {
private:
    int n; // numerador
    int d; // denominador

public:
    Fracionario(int numerador = 0, int denominador = 1);
    int getNum() const;
    int getDen() const;
    float getValue() const;
    
    // Operações matemáticas
    Fracionario operator+(const Fracionario& other) const;
    Fracionario operator-(const Fracionario& other) const;
    Fracionario operator*(const Fracionario& other) const;
    Fracionario operator/(const Fracionario& other) const;
};

#endif
