#include <stdio.h>

struct Estoque {
    char nomePeca[50];
    int numeroPeca;
    float preco;
    int numeroPedido;
};

int main() {
    struct Estoque item;

    printf("Digite o nome da peça: ");
    fgets(item.nomePeca, sizeof(item.nomePeca), stdin);
    item.nomePeca[strcspn(item.nomePeca, "\n")] = 0;

    printf("Digite o número da peça: ");
    scanf("%d", &item.numeroPeca);

    printf("Digite o preço da peça: ");
    scanf("%f", &item.preco);

    printf("Digite o número do pedido: ");
    scanf("%d", &item.numeroPedido);

    printf("\nPeça: %s\nNúmero da Peça: %d\nPreço: %.2f\nNúmero do Pedido: %d\n", 
           item.nomePeca, item.numeroPeca, item.preco, item.numeroPedido);

    return 0;
}