#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define tam 2
typedef struct {
    char titulo[100];
    char autor[100];
    float preco;
    int qtde_estoque;
}Cadastro;

int main(){

    Cadastro livro[tam];
    int opcao = 0 ;
    int selecao;
    char nome_autor[100];
    char nome_titulo[100];
    int vendido = 0;
    float compra = 0;
    int relatorio_venda;
    while(opcao!=5){
        printf("Sistema da livraria.\n");
        printf("1-Cadastro de livros.\n");
        printf("2-Consulta de livros;\n");
        printf("3-Venda de livros.\n");
        printf("4-Relatorios basicos.\n");
        printf("5- Sair.\n");
        printf("Digite a opcao desejada:\n");
        scanf("%d",&opcao);

    

    switch (opcao){
    case 1:
     for(int i = 0 ; i<tam;i++){
        printf("Nome do livro:\n");
        scanf(" %[^\n]",livro[i].titulo);
        printf("Nome do autor:\n");
        scanf(" %[^\n]",livro[i].autor);
        printf("Preco do livro:\n");
        scanf("%f",&livro[i].preco);
        printf("Quantidade no estoque:\n");
        scanf("%d",&livro[i].qtde_estoque);
    }
        break;
    case 2:
        printf("Voce deseja saber :\n");{
        printf("1-As informacoes de todos os livros.\n");
        printf("2-Buscar por titulo.\n");
        printf("3-Buscar por autor.\n");
        scanf("%d",&selecao);
        if(selecao == 1){
            for(int i = 0 ; i<tam;i++){
             printf("Nome do livro:%s\n",livro[i].titulo);
        
            printf("Nome do autor: %s\n",livro[i].autor);
        
            printf("Preco do livro:%.2f\n",livro[i].preco);
        
            printf("Quantidade no estoque:%d\n",livro[i].qtde_estoque);
        }
        }
        else if(selecao==2){
            printf("Digite o nome do titulo.\n");
            scanf(" %[^\n]",nome_titulo);
            for(int i = 0 ; i<tam;i++){
                if(strcmp(nome_titulo,livro[i].titulo)==0){
                    printf("Nome do livro:%s\n",livro[i].titulo);
                    printf("Nome do autor: %s\n",livro[i].autor);
                    printf("Preco do livro:%.2f\n",livro[i].preco);
                    printf("Quantidade no estoque:%d\n",livro[i].qtde_estoque);

                }
            } 

}

         else if(selecao == 3){
            printf("Digite o nome do autor.\n");
            scanf(" %[^\n]",nome_autor);
            for(int i = 0 ; i<tam;i++){
                if(strcmp(nome_autor,livro[i].autor)==0){
                    printf("Nome do livro:%s\n",livro[i].titulo);
                    printf("Nome do autor: %s\n",livro[i].autor);
                    printf("Preco do livro:%.2f\n",livro[i].preco);
                    printf("Quantidade no estoque:%d\n",livro[i].qtde_estoque);

                }
            }   
                
        }
        else{
            printf("Selecione 1,2 ou 3\n");
            return 1;
        }
        
    }
          break;
    case 3:      
        printf("Digite o nome do livro que deseja comprar.\n");
        scanf(" %[^\n]",nome_titulo);
        for(int i = 0 ;i<tam;i++){
         if(strcmp(nome_titulo,livro[i].titulo)==0){
            if(livro[i].qtde_estoque==0){
                printf("O livro nao pode ser vendido pois nao ha no estoque.\n");
            }
            else{
                vendido++;
                livro[i].qtde_estoque--;
                compra +=livro[i].preco;
            }
            

        }
    }
    printf("Sua compra ficou no valor de %.2f\n",compra);
    break;
    case 4:
        printf("Relatorio de vendas.\n");
        printf("Voce deseja:\n");
        printf("1-Os dados dos livros.\n");
        printf("2- Os dados da venda.\n");
        printf("Digite a opcao.\n");
        scanf("%d",&relatorio_venda);
            if(relatorio_venda==1){
                for(int i = 0; i<tam; i++){
            printf("Nome do livro: %s \n",livro[i].titulo);
            printf("Nome do autor: %s \n",livro[i].autor);
            printf("Preco do livro: %.2f\n",livro[i].preco);
            printf("Quantidade em estoque: %d\n ",livro[i].qtde_estoque);
                }
            }
            else if(relatorio_venda ==2){
                for(int i = 0; i<tam; i++){
                    if(livro[i].qtde_estoque<5){
                    printf("O livro %s esta com o estoque de %d\n",livro[i].titulo,livro[i].qtde_estoque);
                }
            }
            printf("Foram feitas %d vendas \n",vendido);
        }
        
        break;
            
    default:
        printf("Digite um numero entre 1 e 5.\n");
        return 0;
        break;
}
    
       
        
    }

    



    





    return 0;
}

