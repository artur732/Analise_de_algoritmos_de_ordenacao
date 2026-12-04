#include<stdio.h>
#include<time.h>
#include<stdlib.h>

void max_heapify(int vetor[], int n, int k){
    int maior = k;
    int esquerda = 2*k+1;
    int direita = 2*k+2;
    int temp;
    if (esquerda < n && vetor[esquerda] > vetor[maior]){
        maior = esquerda;
    }
    if (direita < n && vetor[direita] > vetor[maior]){
        maior = direita;
    }
    if (maior != k){
        temp = vetor[k];
        vetor[k] = vetor[maior];
        vetor[maior] = temp;
        max_heapify(vetor, n, maior);
    }
}

void build_max_heap(int vetor[], int n){
   //Constroí a max_heap
   for (int i = n/2-1; i >= 0; i--){
        max_heapify(vetor, n, i);
   }
   int temp;
   //Extrai elementos do heap
   for (int i = n-1; i>0; i--){
        //Move raiz atual para o final do vetor
        temp = vetor[0];
        vetor[0] = vetor[i];
        vetor[i] = temp;
        //Chama max_heapify
        max_heapify(vetor, i, 0);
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

    build_max_heap(array, tamanho_array);


    //tempo final
    fim_codigo = clock();

    //encontramos o tempo total que o algoritmo demorou para ser concluido
    tempo_total = (double)(fim_codigo - comeco_codigo)/CLOCKS_PER_SEC;

    printf("Tempo gasto de: %f segundos\n", tempo_total);
    printf("Tempo em minutos: %f", tempo_total/60);

    return 0;
}
