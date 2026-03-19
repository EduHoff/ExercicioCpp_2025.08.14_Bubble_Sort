#include <iostream>
#include "portable_utils.h"
#define TAM 10

using namespace std;

void imprimir_vetor(int vetor[TAM]){
    cout << "\n";
    for(int i = 0; i < TAM; i++){
        if(i != TAM -1){
            cout << vetor[i] << " - ";
        }else{
            cout << vetor[i];
        }
    }
}

void bubble_sort(int vetor[TAM]) {
    for (int x = 0; x < TAM; x++) {
        bool swapped=false;

        for (int y = 0; y < TAM - (1 + x); y++) {
            if (vetor[y] > vetor[y + 1]) {
                int aux = vetor[y];
                vetor[y] = vetor[y + 1];
                vetor[y + 1] = aux;
                swapped=true;
                imprimir_vetor(vetor);
            }
        }

        if(!swapped) break;
    }
}

int main(){

    int  vetor[TAM] = {10,9,8,7,6,5,4,3,2,1};
    //int  vetor[TAM] = {1,2,3,4,5,6,7,8,9,10};
    Clear();
    imprimir_vetor(vetor);
    bubble_sort(vetor);

    return 0;
}