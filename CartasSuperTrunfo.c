#include <stdio.h>

int main(){

    // CARTA 1
    int populacao1, turismo1;
    float area1, PIB1;
    char estado1[50];
    char codigo1[10];
    char cidade1[50];
    
    printf("=== CARTA 01 ===\n");

    printf("Qual o estado da sua cidade: ");
    scanf(" %[^\n]", estado1);

    printf("Código da carta: ");
    scanf("%s", codigo1);

    printf("Qual a sua cidade: ");
    scanf(" %[^\n]", cidade1);

    printf("Qual a sua população: ");
    scanf("%d", &populacao1);
    
    printf("Qual a sua área: ");
    scanf("%f", &area1);
    
    printf("Qual o seu PIB: ");
    scanf("%f", &PIB1);

    printf("Quantos pontos turísticos há nessa cidade: ");
    scanf("%d", &turismo1);


    // CARTA 2
    int populacao2, turismo2;
    float area2, PIB2;
    char estado2[50];
    char codigo2[10];
    char cidade2[50];

    printf("\n=== CARTA 02 ===\n");

    printf("Qual o estado da sua cidade: ");
    scanf(" %[^\n]", estado2);

    printf("Código da carta: ");
    scanf("%s", codigo2);

    printf("Qual a sua cidade: ");
    scanf(" %[^\n]", cidade2);

    printf("Qual a sua população: ");
    scanf("%d", &populacao2);
    
    printf("Qual a sua área: ");
    scanf("%f", &area2);
    
    printf("Qual o seu PIB: ");
    scanf("%f", &PIB2);

    printf("Quantos pontos turísticos há nessa cidade: ");
    scanf("%d", &turismo2);


    // EXIBIR DADOS

    // Carta 1
    printf("\n--- CARTA 1 ---\n");
    printf("Estado: %s\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Cidade: %s\n", cidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f\n", area1);
    printf("PIB: %.2f\n", PIB1);
    printf("Pontos Turísticos: %d\n", turismo1);

    // Carta 2
    printf("\n--- CARTA 2 ---\n");
    printf("Estado: %s\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Cidade: %s\n", cidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f\n", area2);
    printf("PIB: %.2f\n", PIB2);
    printf("Pontos Turísticos: %d\n", turismo2);

    return 0;
}