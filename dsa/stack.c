#include "stack.h"

bool stack_push(struct stack_memory* s_m, double value) {
    if(s_m->top > STACK_SIZE-1)
        return false;
    sm->data[top++] = value;
    return true;
}

bool stack_isEmpty(struct stack_memory* s_m) {
    if (s_m->top)
        return false;
    return true;
}

bool stack_peek(struct stack_memory* s_m, double value*) {
    if(stack_isEmpty(s_m))
        return false;
    *value = s_m->data[s_m->top];
    s_m->top--;
    return true;
}

bool stack_pop(struct stack_memory* s_m, double value*) {
    return stack_peek(s_m, value);
}