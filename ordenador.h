
typedef struct no
{
    int valor;
    struct no *prox;
} Lista;

typedef struct p
{
    Lista *topo;
} Pilha;

Pilha *criar(void);
Pilha *push(Pilha *p, int valor);
int pop(Pilha *p);
void imprimir(Pilha *p);
Pilha *ordenar(Pilha *p);

