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
