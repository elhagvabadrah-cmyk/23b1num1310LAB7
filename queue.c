#include "DS.h"

/* Queue-ийн төгсгөлд элемент нэмэх */
void q_push(Queue *p, int x)
{
    Elm *q = malloc(sizeof(Elm));

    if (q == NULL)
        return;

    q->x = x;
    q->next = NULL;

    if (p->head == NULL) {
        p->head = q;
        p->tail = q;
    } else {
        p->tail->next = q;
        p->tail = q;
    }

    p->len++;
}

/* Queue-ийн эхлэлээс элемент гаргах */
void q_pop(Queue *p)
{
    if (p->head == NULL)
        return;

    Elm *q = p->head;

    p->head = p->head->next;

    if (p->head == NULL)
        p->tail = NULL;

    free(q);
    p->len--;
}

/* Queue-ийн бүх элементийг хэвлэх */
void q_print(Queue *p)
{
    Elm *q = p->head;

    while (q != NULL) {
        printf("%d\n", q->x);
        q = q->next;
    }
}