int* buble_sort_melhor(int *array, int max) {

    for(int j=0; j<max; j++) {
        int trocou = 0;

        for(int i=0;  i<max-1-j; i++) {

            if(array[i] > array[i+1]) {

                int aux = array[i];
                array[i] = array[i+1];
                array[i+1] = aux;

                trocou = true;
            }
        }

        if(trocou == 0) {
            break;
        }

    }
    return array;
}
