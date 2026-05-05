#include <stdio.h>
#include <stdlib.h>

#define SIZE 100

struct Queue {
    int arr[SIZE];
    int front, rear;
};

void initQueue(struct Queue* q) {
    q->front = q->rear = -1;
}

int isEmpty(struct Queue* q) {
    return q->front == -1;
}

void enqueue(struct Queue* q, int x) {
    if (q->rear == SIZE - 1) {
        printf("Queue Overflow\n");
        return;
    }
    if (q->front == -1) q->front = 0;
    q->arr[++q->rear] = x;
}

int dequeue(struct Queue* q) {
    if (isEmpty(q)) {
        printf("Queue Underflow\n");
        return -1;
    }
    int val = q->arr[q->front];
    if (q->front == q->rear) q->front = q->rear = -1;
    else q->front++;
    return val;
}

// Stack using two queues
struct Stack {
    struct Queue q1, q2;
};

void initStack(struct Stack* s) {
    initQueue(&s->q1);
    initQueue(&s->q2);
}

void push(struct Stack* s, int x) {
    enqueue(&s->q2, x);
    while (!isEmpty(&s->q1)) {
        enqueue(&s->q2, dequeue(&s->q1));
    }
    // swap q1 and q2
    struct Queue temp = s->q1;
    s->q1 = s->q2;
    s->q2 = temp;
}

int pop(struct Stack* s) {
    return dequeue(&s->q1);
}

int top(struct Stack* s) {
    if (isEmpty(&s->q1)) return -1;
    return s->q1.arr[s->q1.front];
}

int main() {
    struct Stack s;
    initStack(&s);

    push(&s, 10);
    push(&s, 20);
    push(&s, 30);

    printf("Top: %d\n", top(&s));   // 30
    printf("Pop: %d\n", pop(&s));   // 30
    printf("Pop: %d\n", pop(&s));   // 20
    printf("Top: %d\n", top(&s));   // 10

    return 0;
}
