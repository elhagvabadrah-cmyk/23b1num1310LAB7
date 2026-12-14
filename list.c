#include "DS.h"

/* Төгсгөлд элемент нэмэх */
void l_push_back(List *p, int x)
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

/* Эхэнд элемент нэмэх */
void l_push_front(List *p, int x)
{
    Elm *q = malloc(sizeof(Elm));

    if (q == NULL)
        return;

    q->x = x;
    q->next = p->head;

    p->head = q;

    if (p->tail == NULL)
        p->tail = q;

    p->len++;
}

/* Дурын байрлалд элемент нэмэх */
void l_insert(List *p, int x, int pos)
{
    if (pos <= 0) {
        l_push_front(p, x);
        return;
    }

    if (pos >= p->len) {
        l_push_back(p, x);
        return;
    }

    Elm *q = malloc(sizeof(Elm));

    if (q == NULL)
        return;

    Elm *cur = p->head;

    for (int i = 0; i < pos - 1; i++)
        cur = cur->next;

    q->x = x;
    q->next = cur->next;
    cur->next = q;

    p->len++;
}

/* Эхний элемент устгах */
void l_pop_front(List *p)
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

/* Сүүлийн элемент устгах */
void l_pop_back(List *p)
{
    if (p->head == NULL)
        return;

    if (p->head == p->tail) {
        free(p->head);

        p->head = NULL;
        p->tail = NULL;
        p->len = 0;

        return;
    }

    Elm *q = p->head;

    while (q->next != p->tail)
        q = q->next;

    free(p->tail);

    p->tail = q;
    p->tail->next = NULL;

    p->len--;
}

/* pos байрлалаас элемент устгах */
void l_erase(List *p, int pos)
{
    if (pos < 0 || pos >= p->len)
        return;

    if (pos == 0) {
        l_pop_front(p);
        return;
    }

    Elm *q = p->head;

    for (int i = 0; i < pos - 1; i++)
        q = q->next;

    Elm *del = q->next;

    q->next = del->next;

    if (del == p->tail)
        p->tail = q;

    free(del);
    p->len--;
}

/* Бүх элементийг хэвлэх */
void l_print(List *p)
{
    Elm *q = p->head;

    while (q != NULL) {
        printf("%d\n", q->x);
        q = q->next;
    }
}

/* Утгаар хайх */
Elm *l_search(List *p, int x)
{
    Elm *q = p->head;

    while (q != NULL) {
        if (q->x == x)
            return q;

        q = q->next;
    }

    return NULL;
}