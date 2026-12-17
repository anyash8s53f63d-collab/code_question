//stack
#include <stdio.h>

#define MAX 5

int stack[MAX];
int top = -1;

// push 
void push(int value)
{
    if(top == MAX - 1)
    {
        printf("Stack Overflow\n");
        return;
    }

    top++;
    stack[top] = value;
    printf("%d inserted into stack\n", value);
}

// pop 
void pop()
{
    if(top == -1)
    {
        printf("Stack Underflow\n");
        return;
    }

    printf("Deleted element: %d\n", stack[top]);
    top--;
}

// peek 
void peek()
{
    if(top == -1)
    {
        printf("Stack is empty\n");
        return;
    }

    printf("Top element: %d\n", stack[top]);
}

// display Stack
void show()
{
    if(top == -1)
    {
        printf("Stack is empty\n");
        return;
    }

    printf("Stack elements:\n");

    for(int i = top; i >= 0; i--)
    {
        printf("%d\n", stack[i]);
    }
}

int main()
{
    push(10);
    push(20);
    push(30);

    show();

    peek();

    pop();

    show();

    return 0;
}

// queue
// #include <stdio.h>

// #define MAX 5

// int queue[MAX];
// int front = -1;
// int rear = -1;

// // insert 
// void insert(int value)
// {
//     if(rear == MAX - 1)
//     {
//         printf("Queue Overflow\n");
//         return;
//     }

//     if(front == -1)
//         front = 0;

//     rear++;
//     queue[rear] = value;

//     printf("%d inserted into queue\n", value);
// }

// // delete 
// void deleteElement()
// {
//     if(front == -1 || front > rear)
//     {
//         printf("Queue Underflow\n");
//         return;
//     }

//     printf("Deleted element: %d\n", queue[front]);
//     front++;
// }

// // peek 
// void peek()
// {
//     if(front == -1 || front > rear)
//     {
//         printf("Queue is empty\n");
//         return;
//     }

//     printf("Front element: %d\n", queue[front]);
// }

// // display Queue
// void show()
// {
//     if(front == -1 || front > rear)
//     {
//         printf("Queue is empty\n");
//         return;
//     }

//     printf("Queue elements:\n");

//     for(int i = front; i <= rear; i++)
//     {
//         printf("%d ", queue[i]);
//     }

//     printf("\n");
// }

// int main()
// {
//     insert(10);
//     insert(20);
//     insert(30);

//     show();

//     peek();

//     deleteElement();

//     show();

//     return 0;
// }