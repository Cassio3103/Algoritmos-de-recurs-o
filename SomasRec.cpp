#include <iostream>
#include <windows.h>
using std::cout;
using std::cin;

 //O somatório Iterativo se dá com laço for
int somatorioIterativo(int n){
    int contador = 0;
    for(int i = 0; i <= n; i++){
        contador += i;
    }
    return contador;
}

// RECURSÕES
int somatorioRecursivo(int n){
    if(n == 0)
        return 0;
    else 
        return n + somatorioRecursivo(n - 1);
}

int somatorioRecursivoCalda(int n, int contador = 0){
    if(n == 0)
        return contador;
    else 
        return somatorioRecursivoCalda(n - 1, n + contador);
}

int main(){

    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    /*Aqui estão algumas implentações de funções recursivas e não recursivas.*/

    // Implementemos as funções soma, multiplicação e divisão recursiva, recursiva com calda
    // Iterativa e vemos o seu funcionamento.

    /*ENTRADA ------------------------------------------------------------*/

    int entrada;

    cout << "\nDigite uma entrada para testes nas funções\n";
    cin >> entrada;

    if(entrada == 0){
        return 0;
    }

    //----------------------------------------------------------------------

    /*------ CHAMADAS ------*/
    cout << "\nO somatório dos números é: " << somatorioIterativo(entrada) << "\n";
    cout << "\nO somatório dos números na versão recursiva é: " << somatorioRecursivo(entrada) << "\n";
    cout << "\nO somatório dos números na versão recursiva com calda é: " << somatorioRecursivoCalda(entrada);

    /*Observação: Poderíamos melhorar ainda mais passando os valores para a função
    calda por meio de referências. Assim, não precisaríamos criar cópias dos números*/

    

    return 0;
}