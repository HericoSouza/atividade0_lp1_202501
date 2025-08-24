#include <stdio.h>
#include <string.h>
#include <math.h>

int main() {
    int escolha;
    int codigo;

    printf("Deseja iniciar? 1- Sim, 0- Nao  ");
    scanf("%d", &escolha);

    while(escolha == 1){

    printf("Oi! Insira o programa que deseja utilizar! \n");
    printf("1 - Impressao de Numeros de 1 a N \n");
    printf("2 - Calculo de Fatorial \n");
    printf("3 - Soma de Numeros em um Array \n");
    printf("4 - Conversso de Temperatura \n");
    printf("5 - Contagem de Caracteres em uma String \n");
    printf("6 - Checagem de Numero Primo \n");

    scanf("%d", &codigo);

    switch (codigo) {

        case 1: {

            int n;

            printf("Insira um número n: ");
            scanf("%d", &n);

            while(n > 0) {
            printf("%d\n", n);
            n = n - 1;
            }
        break;
        }

        case 2: {

            int n2;
            int r = 1;

            printf("Insira um número: ");
            scanf("%d", &n2);

            while(n2 > 1){
            r *= n2;
            n2--;
            }
            printf("Resultado: %d", r);

        break;
        }

        case 3: {

            int array[5];
            int soma = 0;

            printf("Insira 5 numeros separadamente:\n");
            for(int i = 0; i < 5; i++){
                scanf("%d", &array[i]);
            }

            getchar();

            for (int i = 0; i < 5; i++){
                soma = soma + array[i];
            }

            printf("Resultado: %d\n", soma);

        break;
        }

        case 4: {

            int escolha;

            printf("Você deseja fazer: \n");
            printf("Celsius -> Fahrenheit - Digite 1 \n");
            printf("Fahrenheit -> Celsius - Digite 2 \n");

            scanf("%d", &escolha);

            if(escolha == 1){
                float t;
                float f;
                printf("Insira a temperatura em celsius:");
                scanf("%f", &t);
                f = (t * 1.8) + 32;
                printf("Resultado: %f", f);
            }
            if (escolha == 2){
                float t;
                float f;
                printf("Insira a temperatura em Fahrenheit:");
                scanf("%f", &t);
                f = (t - 32) / 1.8;
                printf("Resultado: %f", f);
            }

        break;
        }

        case 5: {
        
            char string[400]; //eu queria colocar um tamanho indeterminado, mas não tenho ideia como
            printf("Solta a voz! (Digite uma frase...) \n");

            getchar();
            fgets(string, sizeof(string), stdin);

            size_t tamanho = strlen(string);

            if (string[tamanho - 1] == '\n') {
                string[tamanho - 1] = '\0';
                tamanho--;
            }

            printf("A sua frase: %s \n", string);
            printf("E ela tem %zu caracteres!", tamanho);
        break;
        }
        case 6: {
            int primacidade; //eu não sei se a palavra "primacidade" existe
            int k;
            int i;

            printf("Digite um numero para verificacao:");
            scanf("%d", &k);

            if(k <= 1){
                primacidade = 0;
            }
            if (k == 2){
                primacidade = 1;
            }
            if (k % 2 == 0){
                primacidade = 0 ;
            }
            else {
                primacidade = 1;
            }
            
            for (i = 3; i <= sqrt(k) ; i += 2) {
                if (k % i == 0) {
                    primacidade = 0;
                break;
                }
            }
        
            if (primacidade == 1) {
                printf("O Numero e primo!");
            }
            if (primacidade == 0) {
                printf("O Numero NAO e primo!!");
            }
        }
    }

    printf("\nDeseja realizar outra funcao? 1- sim ; 0 - nao \n");
    scanf("%d", &escolha);

}

    return 0;
}