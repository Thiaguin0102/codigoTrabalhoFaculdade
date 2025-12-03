# include <stdio.h>
# include <stdlib.h>
# include <locale.h>
# include <string.h>

# define TAMANHO_DO_ACERVO 20

struct livro{
    int codigo; 
    char titulo[50]; 
    char autor[30]; 
    char area[30]; 
    int ano; 
    char editora[30]; 
};
typedef struct livro livro;


int main (){
    setlocale(LC_ALL, "pt_BR.UTF-8");
    
    livro acervo[TAMANHO_DO_ACERVO];
    int escolha, escolha_codigo;
    int qnt_de_livros = 0; 

    while (1)
    {
        printf("\n");
        printf("------ Menu ------ \n");
        printf("1 - Cadastrar Livros \n");
        printf("2 - Imprimir todos os livros \n");
        printf("3 - Pesquisar livro por código \n");
        printf("4 - Ordenar livros por ano de publicação  \n");
        printf("5 - Sair do Programa \n");
        printf("Qual opção você deseja: ");
        scanf("%d", &escolha);
        
        switch (escolha){
        case 1:
            /* Para atribuir valores ao char vou ter que usar strcpy, pq nao pode usar '='  */
            if (qnt_de_livros < TAMANHO_DO_ACERVO){
                acervo[qnt_de_livros].codigo = qnt_de_livros + 1;
                printf("\n");
                printf("Digite o título do livro:\n");
                getchar();
                fgets(acervo[qnt_de_livros].titulo, 50, stdin);
                printf("\n");

                printf("Digite o autor do livro: \n");
                fgets(acervo[qnt_de_livros].autor, 30, stdin);
                printf("\n");

                printf("Digite a área do livro: \n");
                fgets(acervo[qnt_de_livros].area, 30, stdin);
                printf("\n");

                printf("Digite o ano do livro: \n");
                scanf("%d", &acervo[qnt_de_livros].ano);
                printf("\n");

                printf("Digite a Editora do livro: \n");
                getchar();
                fgets(acervo[qnt_de_livros].editora, 30, stdin);
                
                qnt_de_livros++;
            }else{
                printf("Limite de livros Excedido!");
            }
            break;
        case 2:
            for (int i = 0; i < qnt_de_livros; i++)
            {
                printf("\n");
                printf("Código: %d\n", acervo[i].codigo);
                printf("Título: %s", acervo[i].titulo);
                printf("Autor: %s", acervo[i].autor);
                printf("Área: %s", acervo[i].area);
                printf("Ano: %d\n", acervo[i].ano);
                printf("Editora: %s", acervo[i].editora);
                printf("\n");
            }
            break;
        case 3:
        printf("\n");
            printf("Digite o código do livro que deseja: ");
            scanf("%d", &escolha_codigo);
            if(escolha_codigo <= qnt_de_livros){
                printf("\n");
                printf("Código: %d\n", acervo[escolha_codigo -1].codigo);
                printf("Título: %s", acervo[escolha_codigo -1].titulo);
                printf("Autor: %s", acervo[escolha_codigo -1].autor);
                printf("Área: %s", acervo[escolha_codigo -1].area);
                printf("Ano: %d\n", acervo[escolha_codigo -1].ano);
                printf("Editora: %s", acervo[escolha_codigo -1].editora);
                printf("\n");
            }else{
                printf("CÓDIGO INVÁLIDO!");
            }
            break;
        case 4:
            /* code */
            break;
        case 5:
            printf("Voce saiu do programa! \n");
            return 0;
        default:
            printf("Escolha somente os números de 1 à 5! \n");  
        };    
    }
    
}