#include <stdio.h>
#include <stdlib.h>
#include "ordenador.h"

Pilha *criar(void)
{
    Pilha *novaPilha = (Pilha*) malloc(sizeof(Pilha));

    if(novaPilha == NULL)
    {
        printf("Erro de alocação!");
        return NULL;
    }

    novaPilha->topo = NULL;

    return novaPilha;
}

Pilha *push(Pilha *p, int valor)
{
    if(p != NULL)
    {
        Lista *novo = (Lista*) malloc(sizeof(Lista));

        if(novo == NULL)
        {
            printf("Erro de alocação!");
            return p;
        }

        novo->valor = valor;
        novo->prox = p->topo;
        p->topo = novo;

        return p;
    }
    else
    {
        printf("Pilha não existe!");
        return NULL;
    }
}

int pop(Pilha *p)
{
    int valor;
    Lista *no;

    if(p != NULL)
    {
        if(p->topo != NULL)
        {
            valor = p->topo->valor;
            no = p->topo;
            p->topo = p->topo->prox;

            free(no);

            return valor;
        }
        else
        {
            printf("Pilha está vazia!\n");
            return -1;
        }
    }
    else
    {
        printf("Pilha não existe!\n");
        return -1;
    }
}

void imprimir(Pilha *p)
{
   if(p==NULL){
	   printf("Pilha vazia\n");
   }
	Lista *inc=p->topo;
	while(inc!=NULL)
	{
		 printf("%d\n",inc->valor);
		 inc=inc->prox;
	}
}

Pilha *ordenar(Pilha *p)
{
    if(p == NULL){
		 return NULL;
	}
       

    Pilha *aux = criar();

    if(aux == NULL){
		  return NULL;
	}

    while(p->topo != NULL)
    {
        int valor = pop(p);

        while(aux->topo != NULL && (aux->topo->valor < valor))
        {
            push(p, pop(aux));
        }

        push(aux, valor);
    }

    free(p);

    return aux;
}
