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
