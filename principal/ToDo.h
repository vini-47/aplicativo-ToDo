#ifdef TODO_H
#define TODO_H

typedef struct Tarefa tarefa;

tarefa *alocaMemoria(int n);

tarefa *adicionarTarefa(tarefa *listaTarefas, int *n, tarefa novaTarefa);

tarefa *deletaTarefa(tarefa *listaTarefas, int *n, tarefa tarefaPraRemover);

void exibeTarefasDoDia(tarefa *listaTarefas, int *n, char *diaSemana);

void exibeTarefaSemana(tarefa *listaTarefas, int *n);

void menu(tarefa *listaTarefas, int *n);


#endif