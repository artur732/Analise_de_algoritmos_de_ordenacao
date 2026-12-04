#include<stdio.h>
#include<time.h>
#include<stdlib.h>

void merge(int vetor[], int inicio, int meio, int fim){
    //Tamanhos dos vetores temporários
    int n1 = meio-inicio+1;
    int n2 = fim-meio;
    int esquerda[n1], direita[n2];
    for (int i = 0; i < n1; i++){
        esquerda[i] = vetor[inicio + i];
    }
    for (int j = 0; j < n2; j++){
        direita[j] = vetor[meio + 1 + j];
    }
    //Intercala vetores temporários de volta em vetor
    int i = 0, j = 0, k = inicio;
    while (i < n1 && j < n2){
        if (esquerda[i] <= direita[j]){
            vetor[k] = esquerda[i];
            i++;
        }else{
            vetor[k] = direita[j];
            j++;
        }
        k++;
    }
    while (i < n1) {
        vetor[k] = esquerda[i];
        i++;
        k++;
    }
    while (j < n2) {
        vetor[k] = direita[j];
        j++;
        k++;
    }

}

void merge_sort(int vetor[], int inicio, int fim){
   if (inicio < fim){
        int meio = inicio + (fim-inicio)/2;
        //Ordenar primeira e segunda metade
        merge_sort(vetor, inicio, meio);
        merge_sort(vetor, meio+1, fim);
        //Une as 2 metades ordenadas
        merge(vetor, inicio, meio, fim);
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

    merge_sort(array, 0, tamanho_array - 1);


    //tempo final
    fim_codigo = clock();

    //encontramos o tempo total que o algoritmo demorou para ser concluido
    tempo_total = (double)(fim_codigo - comeco_codigo)/CLOCKS_PER_SEC;

    printf("Tempo gasto de: %f segundos\n", tempo_total);
    printf("Tempo em minutos: %f", tempo_total/60);

    return 0;
}
