#include <stdio.h>
#include <string.h>

struct livros{
    char titulo[50];
    char autor[50];
    int anoDePublicacao;
    int quantidade;
};


int main (){
    int quantidade =0;
    int menu = 0;
    printf("-------MENU-------\n1-Cadastrar livro\n2-Livros Cadastrados\n3-Emprestimo de livros\n4-Sair\n");
    scanf("%d",&menu);
    struct livros l1[quantidade];
    while(menu != 5){
            switch (menu){
            case 1:
                printf("Cadastro de Livros\n");
                printf("Quantos livros vc quer cadastrar?\n");
                scanf("%d",&quantidade);
                for(int i=0;i<quantidade;i++){
                    printf("Qual o nome do livro?\n");
                    scanf("%s", l1[i].titulo);
                    printf("Qual o nome do autor?\n");
                    scanf("%s", l1[i].autor);
                    printf("Qual o ano da publicação do livro?\n");
                    scanf("%d",&l1[i].anoDePublicacao);
                    printf("Quantos livros desse serão adicionados no estoque?\n");
                    scanf("%s", l1[i].titulo);
                    printf("-------MENU-------\n1-Cadastrar livro\n2-Livros Cadastrados\n3-Emprestimo de livros\n4-Sair\n");
                    scanf("%d",&menu);
                }    
                break;
            case 2:
                printf("Exibindo livros cadastrados!\n");
                for(int i=0; i<l1;i++)
                printf("-------MENU-------\n1-Cadastrar livro\n2-Livros Cadastrados\n3-Emprestimo de livros\n4-Sair\n");
                scanf("%d",&menu);
                break;
            case 3:
                printf("Teste 3\n");
                printf("-------MENU-------\n1-Cadastrar livro\n2-Livros Cadastrados\n3-Emprestimo de livros\n4-Sair\n");
                scanf("%d",&menu);
                break;
            case 4:
                printf("Saindo!\n");
                menu = 5;
                break;            
        }
    }    

    return 0;
}
