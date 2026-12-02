#include<stdio.h>
#include<time.h>
#include<stdlib.h>
#include<stdbool.h>

int* insertion_sort(int *array, int max) {

    for(int i=1; i<max; i++) {

        int j = i;

        while(j>0 && array[j] < array[j-1]) {

            int aux = array[j];
            array[j] = array[j-1];
            array[j-1] = aux;

            j--;
        }
    }

    return array;
}

int main() {

    srand(time(0));
    clock_t comeco_codigo, fim_codigo;
    int tamanho_array = 200000;
    double tempo_total=0;
    int *array = (int*)malloc(tamanho_array*sizeof(int));
    int cont =0;

    //array inversamente ordenado
    for(int i = tamanho_array - 1; i >= 0; i--) {

        array[cont] = i;
        cont++;
    }

    comeco_codigo = clock();

    /////////////////////////////////////////////////////////////

    insertion_sort(array, tamanho_array);

    /////////////////////////////////////////////////////////////

    fim_codigo = clock();

    tempo_total = (double)(fim_codigo - comeco_codigo)/CLOCKS_PER_SEC;

    printf("Tempo gasto de: %f segundos\n", tempo_total);
    printf("Tempo em minutos: %f", tempo_total/60);

    free(array);
    return 0;
}
