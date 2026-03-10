#include <iostream>
#include <windows.h>
using std::cout;

int multiplicacaoIterativa(int x, int y){
    if(x == 0 || y == 0)
        return 0;
    

    if(x == 1){
        return y;
    } else if (y == 1){
        return x;
    }

    int contador = 0;
    for(int i = 0; i < y; i++){
        contador += x;
    }
    
    return contador;
}

// RECURSÕES

int multiplicacaoRecursiva(int x, int y){
    if(x == 0 || y == 0){
        return 0;
    }

    if(x == 1){
        return y;
    } else if(y == 1){
        return x;
    } else {
        return x + multiplicacaoRecursiva(x, (y - 1));
    }
}

int multiplicacaoRecursivaCalda(int x, int y, int contador = 0){
    if(x == 0 || y == 0){
        return 0;
    }

    if(x == 1){
        return y;
    } else if(y == 1){
        return contador + x;
    } else {
        return multiplicacaoRecursivaCalda(x, (y - 1), contador + x);
    }
}

int main(){

    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    
    /*Aqui estão algumas implentações de funções recursivas e não recursivas.*/

    int numeroBase = 5, multiplicador = 3;

    cout << multiplicacaoIterativa(numeroBase, multiplicador) << "\n";
    cout << multiplicacaoRecursiva(numeroBase, multiplicador) << "\n";
    cout << multiplicacaoRecursivaCalda(numeroBase, multiplicador);

    return 0;
}