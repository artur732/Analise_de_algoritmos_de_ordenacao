//feito a partir do slide
void quick_sort_inicio(int *array, int pos, int max) {

    if(pos>=max) {
        return;
    }

    int down=pos;
    int up=max;
    int pivo=array[pos];

    while(down < up) {

        while(down < max && array[down] <= pivo) {
            down++;
        }

        while(up > pos && array[up] > pivo) {
            up--;
        }

        if(down < up) {

            int aux=array[down];
            array[down] = array[up];
            array[up] = aux;
        }
    }

    array[pos] = array[up];
    array[up] = pivo;

    quick_sort_inicio(array, pos, up-1);
    quick_sort_inicio(array, up+1, max);

}
