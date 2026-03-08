//Desafio em C - Nível Aventureiro - Emília Barboza
#include <stdio.h>#include <string.h>
struct Territorio {    char nome[50];    char cor[20];    int tropas;};
int main() {    struct Territorio lista[5];    int i, atacante, defensor, forcaAtaque;
    printf("=== CADASTRO DO JOGO WAR (Nivel Aventureiro) ===\n");
    for (i = 0; i < 5; i++) {        printf("\nTerritorio %d:\n", i + 1);        printf("Nome: ");        scanf(" %s", lista[i].nome);        printf("Cor: ");        scanf(" %s", lista[i].cor);        printf("Tropas: ");        scanf("%d", &lista[i].tropas);    }
    printf("\n--- HORA DO ATAQUE ---\n");        for (i = 0; i < 5; i++) {        printf("[%d] %s (%d tropas)\n", i, lista[i].nome, lista[i].tropas);    }
    printf("\nEscolha o numero do territorio atacante: ");    scanf("%d", &atacante);    printf("Escolha o numero do territorio defensor: ");    scanf("%d", &defensor);

    if (atacante == defensor) {        printf("Erro: Um territorio nao pode atacar a si mesmo!\n");    } else {        printf("Quantas tropas vao para o ataque? ");        scanf("%d", &forcaAtaque);
        if (forcaAtaque >= lista[atacante].tropas) {            printf("Ataque invalido! Voce precisa deixar pelo menos 1 tropa na base.\n");        } else {            printf("\nCONFLITO: %s atacando %s!\n", lista[atacante].nome, lista[defensor].nome);                        lista[defensor].tropas -= forcaAtaque;
            if (lista[defensor].tropas <= 0) {                printf("Vitoria! O territorio %s foi conquistado!\n", lista[defensor].nome);                lista[defensor].tropas = forcaAtaque;                 strcpy(lista[defensor].cor, lista[atacante].cor);             } else {                printf("O defensor resistiu! Sobraram %d tropas em %s.\n",                         lista[defensor].tropas, lista[defensor].nome);            }                                    lista[atacante].tropas -= forcaAtaque;        }    }
    printf("\n--- ESTADO ATUAL DO MAPA ---\n");    for (i = 0; i < 5; i++) {        printf("Territorio: %s | Cor: %s | Tropas: %d\n",                 lista[i].nome, lista[i].cor, lista[i].tropas);    }
    return 0;}