/**
    Padr�o de teste a ser seguido nas aplica��es

    Tamanho dos array utilizados em cada uma das aplica��es:

    1000, 2000, 5000, 10000, 15000, 25000, 30000,35000
*/
#include<stdio.h>
#include<time.h>
#include<stdlib.h>

int main() {

    //semente para o uso de n�meros aleat�rios
    srand(time(0));

    //utilizando ferramenta da timr.h para poder contar o tempo
    //gasto com o algor�tmo
    clock_t comeco_codigo, fim_codigo;

    //tamnaho do array utilizado, valor que varia em cada uma das aplica��es
    int tamanho_array = 0;
    double tempo_total=0;
    int array[tamanho_array];
    int cont =0;

    /////////////////////////////////////////////////////////////////////////////////////////////////
    ///aqui, atribu�mos valores a cada posi��o do array (seja atrav�s de n�meros ordenados,
    ///aleat�rios ou inversamente ordenados
    //exemplos:

    //array ordenado
    for(int i = 0; i<tamanho_array; i++) {

        array[i] = i;
    }

    //array aleat�rio
    for(int i=0; i<tamanho_array; i++) {

        array[i] = rand();
    }

    //array inversamente ordenado
    for(int i = tamanho_array - 1; i >= 0; i--) {

        array[cont] = i;
        cont++;
    }
    /////////////////////////////////////////////////////////////////////////////////////////////////

    //tempo inicial
    comeco_codigo = clock();

    /////////////////////////////////////////////////////////////
    ///aqui colocamos o algor�tmo de ordena��o
    /////////////////////////////////////////////////////////////

    //tempo final
    fim_codigo = clock();

    //encontramos o tempo total que o algor�tmo demorou para ser conclu�do
    tempo_total = (double)(fim_codigo - comeco_codigo)/CLOCKS_PER_SEC;

    printf("Tempo gasto de: %f segundos\n", tempo_total);
    printf("Tempo em minutos: %f", tempo_total/60);

    return 0;
}
