#include <stdio.h>
#include <string.h>

struct filmes{
    char nome[50];
    char genero[50];
    int ano;
    int quantidade;
};

void cadastrarFilmes(struct filmes f1[], int quantidade){

    for(int i=0; i<quantidade; i++){

        printf("Digite o nome do filme:\n");
        scanf("%s", f1[i].nome);

        printf("Digite o genero do filme:\n");
        scanf("%s", f1[i].genero);

        printf("Digite o ano do filme:\n");
        scanf("%d", &f1[i].ano);

        printf("Digite a quantidade em estoque:\n");
        scanf("%d", &f1[i].quantidade);
    }
}

void listarFilmes(struct filmes f1[], int quantidade){

    if(quantidade == 0){

        printf("Nenhum filme cadastrado!\n");

    }else{

        for(int i=0; i<quantidade; i++){

            printf("\nFilme %d\n", i+1);

            printf("Nome: %s\n", f1[i].nome);
            printf("Genero: %s\n", f1[i].genero);
            printf("Ano: %d\n", f1[i].ano);
            printf("Quantidade: %d\n", f1[i].quantidade);

            if(f1[i].quantidade > 0){

                printf("Filme disponivel\n");

            }else{

                printf("Filme indisponivel\n");
            }
        }
    }
}

void aluguelFilme(struct filmes f1[], int quantidade){

    char nomeFilme[50];

    printf("Digite o nome do filme:\n");
    scanf("%s", nomeFilme);

    for(int i=0; i<quantidade; i++){

        if(strcmp(nomeFilme, f1[i].nome) == 0){

            if(f1[i].quantidade > 0){

                f1[i].quantidade--;

                printf("Aluguel realizado!\n");

            }else{

                printf("Filme indisponivel!\n");
            }

            return;
        }
    }

    printf("Filme nao encontrado!\n");
}

int main(){

    struct filmes f1[100];

    int quantidade = 0;
    int novosFilmes = 0;
    int menu = 0;

    while(menu != 4){

        printf("\n-------MENU-------\n");
        printf("1-Cadastrar filme\n");
        printf("2-Listar filmes\n");
        printf("3-Alugar filme\n");
        printf("4-Sair\n");

        scanf("%d", &menu);

        switch(menu){

            case 1:

                printf("Quantos filmes deseja cadastrar?\n");
                scanf("%d", &novosFilmes);

                cadastrarFilmes(&f1[quantidade], novosFilmes);

                quantidade = quantidade + novosFilmes;

                break;

            case 2:

                listarFilmes(f1, quantidade);

                break;

            case 3:

                aluguelFilme(f1, quantidade);

                break;

            case 4:

                printf("Saindo!\n");

                break;

            default:

                printf("Opcao invalida!\n");
        }
    }

    return 0;
}