int* buble_sort(int *array, int max) {

    for(int j=0; j<max; j++) {

        for(int i=0;  i<max-1-j; i++) {

            if(array[i] > array[i+1]) {

                int aux = array[i];
                array[i] = array[i+1];
                array[i+1] = aux;
            }
        }

    }

    return array;
}
