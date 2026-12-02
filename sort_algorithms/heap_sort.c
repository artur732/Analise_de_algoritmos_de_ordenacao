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

