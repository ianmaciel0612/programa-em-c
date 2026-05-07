#include <stdio.h>
#include <stdlib.h>

int main() {

    int opcoes;
    int av1 = -1;
    int av2 = -1;
    int media = -1;
    int RA = 32;
    int cpf;

    char nome[50] = "";

    do {

        printf("\n---MENU---\n");
        printf("1-cadastrar\n");
        printf("2-cadastro\n");
        printf("0-sair\n");

        scanf("%d", &opcoes);

        switch(opcoes) {

        case 1:

            printf("qual seu nome:\n");
            scanf("%s", nome);

            printf("qual sua nota 1:\n");
            scanf("%d", &av1);

            printf("qual sua nota 2:\n");
            scanf("%d", &av2);

            printf("digite seu cpf:\n");
            scanf("%d", &cpf);

            RA = cpf + RA;

            printf("sua matricula: %d\n", RA);

            break;



        case 2:

            if(nome[0] == '\0') {

                printf("nome nao cadastrado! volte a opcao 1\n");

            } else {

                printf("nome: %s\n", nome);

            }



            if(av1 == -1 && av2 == -1) {

                printf("nota nao cadastrada! volte a opcao 1\n");

            } else {

                media = (av1 + av2) / 2;

                printf("sua media e igual a: %d\n", media);

            }



            if(RA == 32) {

                printf("sem RA, volte a primeira opcao!\n");

            } else {

                printf("RA: %d\n", RA);

            }

            break;



        case 0:

            printf("encerrando...\n");

            break;



        default:

            printf("opcao invalida!\n");

        }

    } while(opcoes != 0);

    return 0;
} 
