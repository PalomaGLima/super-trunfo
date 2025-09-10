#include <stdio.h>
#include <string.h>

typedef struct {
    char estado[30];
    char cidade[30];
    int codigo;
    int populacao;
    float area;
    float pib;
    int pontosTuristicos;
} Carta;

int main() {
    Carta carta1, carta2;
    int opcao;

    printf("Cadastro da Carta 1:\n");
    printf("Estado: "); scanf(" %[^\n]", carta1.estado);
    printf("Cidade: "); scanf(" %[^\n]", carta1.cidade);
    printf("Código: "); scanf("%d", &carta1.codigo);
    printf("População: "); scanf("%d", &carta1.populacao);
    printf("Área: "); scanf("%f", &carta1.area);
    printf("PIB: "); scanf("%f", &carta1.pib);
    printf("Pontos Turísticos: "); scanf("%d", &carta1.pontosTuristicos);

    printf("\nCadastro da Carta 2:\n");
    printf("Estado: "); scanf(" %[^\n]", carta2.estado);
    printf("Cidade: "); scanf(" %[^\n]", carta2.cidade);
    printf("Código: "); scanf("%d", &carta2.codigo);
    printf("População: "); scanf("%d", &carta2.populacao);
    printf("Área: "); scanf("%f", &carta2.area);
    printf("PIB: "); scanf("%f", &carta2.pib);
    printf("Pontos Turísticos: "); scanf("%d", &carta2.pontosTuristicos);

    printf("\n===== MENU DE COMPARAÇÃO =====\n");
    printf("1. População\n");
    printf("2. Área\n");
    printf("3. PIB\n");
    printf("4. Pontos Turísticos\n");
    printf("Escolha uma opção: ");
    scanf("%d", &opcao);

    switch(opcao) {
        case 1:
            if (carta1.populacao > carta2.populacao)
                printf("Vencedora: %s (maior população)\n", carta1.cidade);
            else if (carta2.populacao > carta1.populacao)
                printf("Vencedora: %s (maior população)\n", carta2.cidade);
            else
                printf("Empate na população!\n");
            break;
        case 2:
            if (carta1.area > carta2.area)
                printf("Vencedora: %s (maior área)\n", carta1.cidade);
            else if (carta2.area > carta1.area)
                printf("Vencedora: %s (maior área)\n", carta2.cidade);
            else
                printf("Empate na área!\n");
            break;
        case 3:
            if (carta1.pib > carta2.pib)
                printf("Vencedora: %s (maior PIB)\n", carta1.cidade);
            else if (carta2.pib > carta1.pib)
                printf("Vencedora: %s (maior PIB)\n", carta2.cidade);
            else
                printf("Empate no PIB!\n");
            break;
        case 4:
            if (carta1.pontosTuristicos > carta2.pontosTuristicos)
                printf("Vencedora: %s (mais pontos turísticos)\n", carta1.cidade);
            else if (carta2.pontosTuristicos > carta1.pontosTuristicos)
                printf("Vencedora: %s (mais pontos turísticos)\n", carta2.cidade);
            else
                printf("Empate nos pontos turísticos!\n");
            break;
        default:
            printf("Opção inválida!\n");
    }

    return 0;
}
