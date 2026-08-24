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
            scanf(" %s  %s", novaTarefa.diaDaSemana, novaTarefa.nomeDaTarefa);
            listaTarefas = adicionarTarefa(listaTarefas, numeroTarefas, novaTarefa);
            break;
        
        case 2:
            exibeTarefaSemana(listaTarefas, *numeroTarefas);
            break;

        case 3:
            scanf("%s", tarefaPraRemover.nomeDaTarefa);
            listaTarefas = deletaTarefa(listaTarefas, numeroTarefas,tarefaPraRemover);
            break;

        case 4:
            scanf(" %s", diaDaSemana);
            exibeTarefasDoDia(listaTarefas, *numeroTarefas, diaDaSemana);
            break;
        case 0:
            liberarMemoria(listaTarefas);
            controle = 1;
            break;
        }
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

void exibeTarefaSemana(tarefa *listaTarefas, int n){
    
    printf("\nAs tarefas para essa semana sao:\n");
    for(int i = 0; i < n; i++){
        printf("\n%s\n", listaTarefas[i].nomeDaTarefa);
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
