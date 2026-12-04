#include<stdio.h>
#include<time.h>
#include<stdlib.h>

void selecao(int vetor[], int n){
    int i, j, menor, index;
    for (i = 0; i < n-1; i++){
        menor = vetor[i];
        index = i;
        for (j = i+1; j < n; j++){
            if (vetor[j] < menor){
                menor = vetor[j];
                index = j;
            }
        }
        vetor[index] = vetor[i];
        vetor[i] = menor;
    }
}

int main() {

    srand(time(0));
    clock_t comeco_codigo, fim_codigo;
    int tamanho_array = 5000;
    double tempo_total=0;
    int array[tamanho_array];
    int cont =0;

    //array inversamente ordenado
    for(int i = tamanho_array - 1; i >= 0; i--) {
        array[cont] = i;
        cont++;
    }

    //tempo inicial
    comeco_codigo = clock();

    selecao(array, tamanho_array);


    //tempo final
    fim_codigo = clock();

    //encontramos o tempo total que o algoritmo demorou para ser concluido
    tempo_total = (double)(fim_codigo - comeco_codigo)/CLOCKS_PER_SEC;

    printf("Tempo gasto de: %f segundos\n", tempo_total);
    printf("Tempo em minutos: %f", tempo_total/60);

    return 0;
}
