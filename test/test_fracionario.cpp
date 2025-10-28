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
bool testarOperacoesMatematicas() {
    cout << "\n===== Testando Operações Matemáticas =====\n";

    // Teste de soma
    {
        Fracionario f1(1, 2);
        Fracionario f2(1, 3);
        // TODO: Implementar operador+
        // Fracionario resultado = f1 + f2;
        // assert(resultado.getNum() == 5);
        // assert(resultado.getDen() == 6);
        cout << "📝 Teste de soma preparado (implementar operador+)\n";
    }

    // Teste de subtração
    {
        Fracionario f1(3, 4);
        Fracionario f2(1, 4);
        // TODO: Implementar operador-
        // Fracionario resultado = f1 - f2;
        // assert(resultado.getNum() == 1);
        // assert(resultado.getDen() == 2);
        cout << "📝 Teste de subtração preparado (implementar operador-)\n";
    }

    // Teste de multiplicação
    {
        Fracionario f1(2, 3);
        Fracionario f2(3, 4);
        // TODO: Implementar operador*
        // Fracionario resultado = f1 * f2;
        // assert(resultado.getNum() == 1);
        // assert(resultado.getDen() == 2);
        cout << "📝 Teste de multiplicação preparado (implementar operador*)\n";
    }

    // Teste de divisão
    {
        Fracionario f1(1, 2);
        Fracionario f2(2, 3);
        // TODO: Implementar operador/
        // Fracionario resultado = f1 / f2;
        // assert(resultado.getNum() == 3);
        // assert(resultado.getDen() == 4);
        cout << "📝 Teste de divisão preparado (implementar operador/)\n";
    }

    cout << "✅ Estrutura de testes para operações matemáticas criada\n";
    return true;
}

// MAIN
int main() {
    cout << "🚀 Iniciando execução dos testes...\n\n";
    testarGetValue();
    testarOperacoesMatematicas();
    cout << "\n🎉 Todos os testes foram concluídos com êxito!\n";
    return 0;
}
