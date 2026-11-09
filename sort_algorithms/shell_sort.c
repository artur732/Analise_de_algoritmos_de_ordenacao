//feito a partir do slide
void shell_sort(int *array, int n, int *incrementos, int numero_incrementos) {

    for(int i=0; i<numero_incrementos; i++) {

        int salto = incrementos[i];

        for(int j=salto; j<n ; j++) {

            int cara_posicao_salto = array[j];
            int k =0;
            for(int k = j-salto; k>=0 && array[k] > cara_posicao_salto; k-=salto) {
                array[k+salto] = array[k];
            }

            array[k+salto] = cara_posicao_salto;
        }
    }
}
