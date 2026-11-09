//feito a partir do slide
void quick_sort_meio(int *array, int pos, int max) {

    int down = pos;
    int up = max;
    int meio = pos+(max-pos)/2;
    int pivo = array[meio];

    while(down <= up) {

        while(down < max && array[down] < pivo) {
            down++;
        }

        while(up > pos && array[up] > pivo) {
            up--;
        }

        if(down <= up) {

            int aux = array[up];
            array[up] = array[down];
            array[down] = aux;
            up--;
            down++;
        }
    }

    if(up > pos) {

        quick_sort_meio(array, pos, up);
    }

    if(down < max) {
        quick_sort_meio(array, down, max );
    }

}
