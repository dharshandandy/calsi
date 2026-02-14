#ifndef STACK_H
#define STACK_H
#include <stdbool.h>

#define STACK_SIZE 100
struct stack_memory
{
    double data[STACK_SIZE];
    int top;
};

typedef bool (*stack_pop)(struct stack_memory*, double*);
typedef bool (*stack_push)(struct stack_memory*, double);
typedef bool (*stack_peek)(struct stack_memory*, double*);
typedef bool (*stack_isEmpty)(struct stack_memory*);

struct stack
{
    struct *stack_memory;
    stack_pop pop;
    stack_push push;
    stack_peek peek;
    stack_isEmpty isEmpty;
};

#endif