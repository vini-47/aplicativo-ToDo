#include "ToDo.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    tarefa *listaTarefas = NULL;
    int numeroTarefas = 0;

    printf("=== GERENCIADOR DE TAREFAS ===\n");
    printf("1. Adicionar Tarefa\n");
    printf("2. Exibir Todas as Tarefas\n");
    printf("3. Deletar Tarefa\n");
    printf("4. Exibir Tarefas por Dia\n");
    printf("0. Sair\n");
    printf("==============================\n\n");


    menu(listaTarefas, &numeroTarefas);

    printf("\nPrograma encerrado com sucesso!\n");

    return 0;
}
