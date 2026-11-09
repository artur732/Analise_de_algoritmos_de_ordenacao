/**
    Padrão de teste a ser seguido nas aplicações

    Tamanho dos array utilizados em cada uma das aplicações:

    1000, 2000, 5000, 10000, 15000, 25000, 30000,35000
*/
#include<stdio.h>
#include<time.h>
#include<stdlib.h>

int main() {

    //semente para o uso de números aleatórios
    srand(time(0));

    //utilizando ferramenta da timr.h para poder contar o tempo
    //gasto com o algorítmo
    clock_t comeco_codigo, fim_codigo;

    //tamnaho do array utilizado, valor que varia em cada uma das aplicações
    int tamanho_array = 0;
    double tempo_total=0;
    int array[tamanho_array];
    int cont =0;

    /////////////////////////////////////////////////////////////////////////////////////////////////
    ///aqui, atribuímos valores a cada posição do array (seja através de números ordenados,
    ///aleatórios ou inversamente ordenados
    //exemplos:

    //array ordenado
    for(int i = 0; i<tamanho_array; i++) {

        array[i] = i;
    }

    //array aleatório
    for(int i=0; i<tamanho_array; i++) {

        array[i] = rand();
    }

    //array inversamente ordenado
    for(int i - tamanho_array-1; i>=0; i--) {

        array[cont] = tamanho_array;
        cont++;
    }
    /////////////////////////////////////////////////////////////////////////////////////////////////

    //tempo inicial
    comeco_codigo = clock();

    /////////////////////////////////////////////////////////////
    ///aqui colocamos o algorítmo de ordenação
    /////////////////////////////////////////////////////////////

    //tempo final
    fim_codigo = clock();

    //encontramos o tempo total que o algorítmo demorou para ser concluído
    tempo_total = (double)(fim_codigo - comeco_codigo)/CLOCKS_PER_SEC;

    printf("Tempo gasto de: %f segundos\n", tempo_total);
    printf("Tempo em minutos: %f", tempo_total/60);

    return 0;
}
