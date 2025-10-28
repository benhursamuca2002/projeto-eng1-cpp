#include <iostream>
#include <cassert>
#include <cmath>
#include "fracionario.h"
using namespace std;

// Função auxiliar para comparar floats
bool floatEquals(float a, float b, float eps = 1e-6f) {
    return fabs(a - b) < eps;
}

// Declarações das funções de teste
bool testarGetValue();
bool testarOperacoesMatematicas();
// Testes para operações matemáticas
bool testarOperacoesMatematicas() {
    cout << "\n===== Testando Operações Matemáticas =====\n";

    // Teste de soma
    {
        Fracionario f1(1, 2);
        Fracionario f2(1, 3);
        Fracionario resultado = f1 + f2;
        assert(resultado.getNum() == 5);
        assert(resultado.getDen() == 6);
        cout << "✅ 1/2 + 1/3 = 5/6\n";
    }

    // Teste de subtração - CORRIGIDO: 3/4 - 1/4 = 2/4
    {
        Fracionario f1(3, 4);
        Fracionario f2(1, 4);
        Fracionario resultado = f1 - f2;
        assert(resultado.getNum() == 2);
        assert(resultado.getDen() == 4);
        cout << "✅ 3/4 - 1/4 = 2/4\n";
    }

    // Teste de multiplicação
    {
        Fracionario f1(2, 3);
        Fracionario f2(3, 4);
        Fracionario resultado = f1 * f2;
        assert(resultado.getNum() == 6);
        assert(resultado.getDen() == 12);
        cout << "✅ 2/3 * 3/4 = 6/12\n";
    }

    // Teste de divisão
    {
        Fracionario f1(1, 2);
        Fracionario f2(2, 3);
        Fracionario resultado = f1 / f2;
        assert(resultado.getNum() == 3);
        assert(resultado.getDen() == 4);
        cout << "✅ 1/2 ÷ 2/3 = 3/4\n";
    }

    cout << "🎯 Todas as operações matemáticas funcionam corretamente!\n";
    return true;
}
// Testes para operações matemáticas

// Testes funcionais para getValue()
bool testarGetValue() {
    cout << "===== Iniciando testes funcionais para getValue() =====\n";

    // 1. Caso base simples
    {
        Fracionario f(1, 2);
        assert(floatEquals(f.getValue(), 0.5f));
        cout << "✅ 1/2 = 0.5\n";
    }

    // 2. Numerador zero
    {
        Fracionario f(0, 5);
        assert(floatEquals(f.getValue(), 0.0f));
        cout << "✅ 0/5 = 0.0\n";
    }

    // 3. Denominador unitário
    {
        Fracionario f(5, 1);
        assert(floatEquals(f.getValue(), 5.0f));
        cout << "✅ 5/1 = 5.0\n";
    }

    // 4. Denominador negativo
    {
        Fracionario f(3, -4);
        assert(floatEquals(f.getValue(), -0.75f));
        cout << "✅ 3/-4 = -0.75\n";
    }

    // 5. Numerador negativo
    {
        Fracionario f(-3, 4);
        assert(floatEquals(f.getValue(), -0.75f));
        cout << "✅ -3/4 = -0.75\n";
    }

    // 6. Ambos negativos
    {
        Fracionario f(-3, -4);
        assert(floatEquals(f.getValue(), 0.75f));
        cout << "✅ -3/-4 = 0.75\n";
    }

    cout << "🎯 Todos os testes de getValue() passaram com sucesso!\n";
    return true;
}

// Testes para operações matemáticas

// MAIN
int main() {
    cout << "🚀 Iniciando execução dos testes...\n\n";
    testarGetValue();
    testarOperacoesMatematicas();
    cout << "\n🎉 Todos os testes foram concluídos com êxito!\n";
    return 0;
}
