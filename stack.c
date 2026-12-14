#include "DS.h"

/* Stack-д элемент нэмэх */
void s_push(Stack *p, int x)
{
    Elm *q = malloc(sizeof(Elm));

    if (q == NULL)
        return;

    q->x = x;
    q->next = p->top;

    p->top = q;
    p->len++;
}

/* Stack-ийн хамгийн дээд элементийг устгах */
void s_pop(Stack *p)
{
    if (p->top == NULL)
        return;

    Elm *q = p->top;

    p->top = p->top->next;

    free(q);
    p->len--;
}

/* Stack-ийн элементүүдийг хэвлэх */
void s_print(Stack *p)
{
    Elm *q = p->top;

    while (q != NULL) {
        printf("%d\n", q->x);
        q = q->next;
    }
}