#include "ToDo.h"
#include <stdio.h>
#include <string.h>
#include<stdlib.h>

struct Tarefa{
    char diaDaSemana[50];
    char nomeDaTarefa[50];
};

void menu(tarefa *listaTarefas, int *numeroTarefas){
    int opcao;
    int controle = 0;
    char diaDaSemana[50];
    tarefa novaTarefa;
    tarefa tarefaPraRemover;
   

    while(controle == 0){
        scanf("%d", &opcao);

        switch (opcao)
        {
        case 1:
            printf("Qual dia da semana sera essa tarefa?\n");
            scanf(" %s", novaTarefa.diaDaSemana);
            printf("Qual e a tarefa?\n");
            scanf(" %s", novaTarefa.nomeDaTarefa);
            listaTarefas = adicionarTarefa(listaTarefas, numeroTarefas, novaTarefa);
            break;
        
        case 2:
            exibeTarefaSemana(listaTarefas, *numeroTarefas);
            break;

        case 3:
            printf("Digite o nome da tarefa que quer deletar:\n");
            scanf("%s", tarefaPraRemover.nomeDaTarefa);
            listaTarefas = deletaTarefa(listaTarefas, numeroTarefas,tarefaPraRemover);
            break;

        case 4:
            printf("Deseja saber as tarefas de qual dia?\n");
            scanf(" %s", diaDaSemana);
            exibeTarefasDoDia(listaTarefas, *numeroTarefas, diaDaSemana);
            break;
        case 0:
            liberarMemoria(listaTarefas);
            controle = 1;
            break;
        }

        printf("Escolha outra funcao\n");
    }
}

tarefa *adicionarTarefa(tarefa *listaTarefas, int *n, tarefa novaTarefa){
    int novoTamanho = (*n) + 1;

    tarefa *temp = (tarefa*) realloc(listaTarefas, novoTamanho * sizeof(tarefa));

    listaTarefas = temp;

    listaTarefas[*n] = novaTarefa;

    (*n)++;
    return listaTarefas;
}

//Essa funcao da pra melhorar com o uso de um laco alinhado
void exibeTarefaSemana(tarefa *listaTarefas, int n){
    printf("\nAs tarefas da semana são:\n");
    printf("Segunda:\n");
    for(int i = 0; i < n;i++){
        if(strcmp(listaTarefas[i].diaDaSemana, "Segunda")==0){
            printf("%s\n", listaTarefas[i].nomeDaTarefa);
        }
    }
    printf("\nTerca:\n");
    for(int i = 0; i < n;i++){
        if(strcmp(listaTarefas[i].diaDaSemana, "Terca")==0){
            printf("%s\n", listaTarefas[i].nomeDaTarefa);
        }
    }printf("\nQuarta:\n");
    for(int i = 0; i < n;i++){
        if(strcmp(listaTarefas[i].diaDaSemana, "Quarta")==0){
            printf("%s\n", listaTarefas[i].nomeDaTarefa);
        }
    }printf("\nQuinta:\n");
    for(int i = 0; i < n;i++){
        if(strcmp(listaTarefas[i].diaDaSemana, "Quinta")==0){
            printf("%s\n", listaTarefas[i].nomeDaTarefa);
        }
    }printf("\nSexta:\n");
    for(int i = 0; i < n;i++){
        if(strcmp(listaTarefas[i].diaDaSemana, "Sexta")==0){
            printf("%s\n", listaTarefas[i].nomeDaTarefa);
        }
    }printf("\nSabado:\n");
    for(int i = 0; i < n;i++){
        if(strcmp(listaTarefas[i].diaDaSemana, "Sabado")==0){
            printf("%s\n", listaTarefas[i].nomeDaTarefa);
        }
    }printf("\nDomingo:\n");
    for(int i = 0; i < n;i++){
        if(strcmp(listaTarefas[i].diaDaSemana, "Domingo")==0){
            printf("%s\n", listaTarefas[i].nomeDaTarefa);
        }
    }
}

tarefa *deletaTarefa(tarefa *listaTarefas, int *n, tarefa tarefaPraRemover){
    int controle = 0;

    for(int i = 0; i < *n; i++){
        if(strcmp(listaTarefas[i].nomeDaTarefa, tarefaPraRemover.nomeDaTarefa) == 0){
            listaTarefas[i] = listaTarefas[*n - 1];

            int novoTamanho = (*n) - 1;
            tarefa *temp = (tarefa*) realloc(listaTarefas, novoTamanho * sizeof(tarefa));
            listaTarefas = temp;
            (*n)--;

            controle = 1;
            printf("\nTarefa deletada com sucesso!\n");
            return listaTarefas;
        }
    }

    if(controle == 0){
        printf("\nTarefa nao encontrada!\n");
    }
    return listaTarefas;
}

void exibeTarefasDoDia(tarefa *listaTarefas, int n, char *diaSemana){
    char tarefas[50][50];
    int j = 0;
    int controle = 0;

    for(int i = 0; i < n; i++){
        if(strcmp(listaTarefas[i].diaDaSemana, diaSemana)== 0){
            strcpy(tarefas[j], listaTarefas[i].nomeDaTarefa);
            j++;
            controle = 1;
        }
    }

    if(controle == 0){
        printf("\nVoce nao tem tarefas para %s\n", diaSemana);
    } else{
        printf("\nAs tarefas de %s sao:\n", diaSemana);
        for(int i = 0; i < j; i++){
            printf("%s\n", tarefas[i]);
        }
    }
}

void liberarMemoria(tarefa *listaTarefas){
    free(listaTarefas);
}
