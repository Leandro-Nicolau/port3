#include <stdio.h>
#include <string.h>

struct livros{
    char titulo[50];
    char autor[50];
    int anoDePublicacao;
    int quantidade;
};

void cadastrarLivros(struct livros l1[], int quantidade){
    for(int i=0; i<quantidade; i++){

        printf("Qual o nome do livro?\n");
        scanf("%s", l1[i].titulo);

        printf("Qual o nome do autor?\n");
        scanf("%s", l1[i].autor);

        printf("Qual o ano da publicacao do livro?\n");
        scanf("%d",&l1[i].anoDePublicacao);

        printf("Quantos livros desse serao adicionados no estoque?\n");
        scanf("%d",&l1[i].quantidade);
    }
}

void listarLivros(struct livros l1[], int quantidade){

    if(quantidade == 0){
        printf("Nenhum livro cadastrado!\n");
    }else{

        for(int i=0; i<quantidade; i++){

            printf("\nLivro %d\n", i+1);

            printf("Titulo: %s\n", l1[i].titulo);
            printf("Autor: %s\n", l1[i].autor);
            printf("Ano: %d\n", l1[i].anoDePublicacao);
            printf("Quantidade: %d\n", l1[i].quantidade);

            if(l1[i].quantidade > 0){
                printf("Livro disponivel\n");
            }else{
                printf("Livro indisponivel\n");
            }
        }
    }
}

void emprestimoLivro(struct livros l1[], int quantidade){

    char nomeLivro[50];

    printf("Digite o nome do livro:\n");
    scanf("%s", nomeLivro);

    for(int i=0; i<quantidade; i++){

        if(strcmp(nomeLivro, l1[i].titulo) == 0){

            if(l1[i].quantidade > 0){

                l1[i].quantidade--;

                printf("Emprestimo realizado!\n");

            }else{

                printf("Livro indisponivel!\n");
            }

            return;
        }
    }

    printf("Livro nao encontrado!\n");
}

int main (){

    struct livros l1[100];

    int quantidade = 0;
    int menu = 0;
    int novosLivros = 0;

    while(menu != 4){

        printf("\n-------MENU-------\n");
        printf("1-Cadastrar livro\n");
        printf("2-Livros cadastrados\n");
        printf("3-Emprestimo de livros\n");
        printf("4-Sair\n");

        scanf("%d",&menu);

        switch(menu){

            case 1:

                printf("Quantos livros voce quer cadastrar?\n");
                scanf("%d",&novosLivros);

                cadastrarLivros(&l1[quantidade], novosLivros);

                quantidade = quantidade + novosLivros;

                break;

            case 2:

                listarLivros(l1, quantidade);

                break;

            case 3:

                emprestimoLivro(l1, quantidade);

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