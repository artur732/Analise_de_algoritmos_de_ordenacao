#include<stdio.h>
#include<time.h>
#include<stdlib.h>
#include<stdbool.h>

bool quickSort(int *arr, int elements) {

  #define MAX_LEVELS 250000

  static int beg[MAX_LEVELS], end[MAX_LEVELS];
  int piv, i = 0, L, R;

  beg[0] = 0; end[0] = elements;
  while (i >= 0) {
    L = beg[i]; R = end[i] - 1;
    if (L < R) {

      int meio = L + (R - L) / 2;
      int temp = arr[L];
      arr[L] = arr[meio];
      arr[meio] = temp;
      piv = arr[L];
      if (i == MAX_LEVELS - 1) return false;

      while (L < R) {
        while (arr[R] >= piv && L < R) R--; if (L < R) arr[L++] = arr[R];
        while (arr[L] <= piv && L < R) L++; if (L < R) arr[R--] = arr[L];
      }
      arr[L] = piv; beg[i + 1] = L + 1; end[i + 1] = end[i]; end[i++] = L;
    } else {
      i--;
    }
  }
  return true;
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

    quickSort(array, tamanho_array);

    /////////////////////////////////////////////////////////////

    fim_codigo = clock();

    tempo_total = (double)(fim_codigo - comeco_codigo)/CLOCKS_PER_SEC;

    printf("Tempo gasto de: %f segundos\n", tempo_total);
    printf("Tempo em minutos: %f", tempo_total/60);

    free(array);
    return 0;
}
