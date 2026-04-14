#include <stdio.h>

int main() {
    float temperatura, umidade;
    unsigned int estoque, estoqueMin = 1000; //pq é só positivo

    printf("Entre com a temperatura: \n");
    scanf("%f", &temperatura);

    printf("digite a umidade: \n");
    scanf("%f", &umidade);

    printf("digite o estoque: \n");
    scanf("%u", &estoque);

    if(temperatura > 30) {
        printf("Temperatura acima do limite!\n");
    } else { 
        printf("Temperatura dentro do limite!\n");
    }

    if(umidade > 50) {
        printf("Umidade no limite crítico!\n");
    } else {
        ("Umidade está dentro do limite!\n");
    }

    if(estoque < estoqueMin ) {
        printf("Estoque está abaixo do mínimo\n");
    } else ("O estoque está acima do mínimo.!\n");






}