#include<stdio.h>
int main(){

    //declarar variáveis
    char produto1[30] = "camisas";
    char produto2[30] = "calças";

    unsigned int estoque1 = 500;
    unsigned int estoque2 = 1000;

    float valor1 = 20;
    float valor2 = 50;

    unsigned int estoqueminimo1 = 100;
    unsigned int estoqueminimo2 = 2000;

    double valortotal1;
    double valortotal2;

    int resultado1, resultado2;

    //Exibição das informações dos produtos:

    printf("No estoque temos %d %s e %d %s \n", estoque1, produto1, estoque2, produto2);
    printf("O valor unitário das %s é R$ %.2f, e o valor unitário do %s é R$ %.2f \n", produto1, valor1, produto2, valor2);

    //comparação entre estoque atual e estoque mínimo
    resultado1 = estoque1 > estoqueminimo1;
    resultado2 = estoque2 > estoqueminimo2;

    printf("O %s tem estoque mínimo %d \n", produto1, resultado1);
    printf("O %s tem estoque mínimo %d \n", produto2, resultado2);

    //comparação entre os valores totais dos produtos

    printf("O valor total em estoque das %s é maior que o valor total em estoque das %s: %d \n", produto1, produto2, (valor1 * estoque1) > (valor2 * estoque2));

}

