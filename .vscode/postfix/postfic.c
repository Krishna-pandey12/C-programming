#include <stdio.h>
#include <ctype.h>   
#include <math.h>    

#define MAX 100

int stack[MAX];
int top = -1;


void push(int x) {
    stack[++top] = x;
}


int pop() {
    return stack[top--];
}


int evaluatePostfix(char* exp) {
    int i;
    for (i = 0; exp[i] != '\0'; i++) {
        char c = exp[i];

        
        if (isdigit(c)) {
            push(c - '0');  
        }
        
        else {
            int val2 = pop();
            int val1 = pop();

            switch (c) {
                case '+': push(val1 + val2); break;
                case '-': push(val1 - val2); break;
                case '*': push(val1 * val2); break;
                case '/': push(val1 / val2); break;
                case '^': push((int)pow(val1, val2)); break;
            }
        }
    }
    return pop();
}

int main() {
    char exp[] = "231*+9-";  
    printf("Postfix Evaluation: %d\n", evaluatePostfix(exp));
    return 0;
}