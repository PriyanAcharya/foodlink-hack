#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 100
char stack[MAX];
int top = -1;
void push(char x)
{
    stack[++top] = x;
}
char pop()
{
    return stack[top--];
}
int priority(char x)
{
    if (x == '+' || x == '-')
    {
        return 1;
    }
    if (x == '*' || x == '/')
    {
        return 2;
    }
    return 0;
}
void inf_to_post(char infix[], char postfix[])
{
    int i = 0, j = 0;
    char x;

    while (infix[i] != '\0')
    {
        if (infix[i] == ' ' || infix[i] == '\t')
        {
            i++;
            continue;
        }

        if (infix[i] == '(')
        {
            push(infix[i]);
            i++;
        }
        else if (infix[i] == ')')
        {
            while ((x = pop()) != '(')
            {
                postfix[j++] = x;
            }
            i++;
        }
        else if (infix[i] >= 'a' && infix[i] <= 'z' || infix[i] >= 'A' && infix[i] <= 'Z')
        {
            postfix[j++] = infix[i];
            i++;
        }
        else if (infix[i] == '+' || infix[i] == '-' || infix[i] == '*' || infix[i] == '/')
        {
            while (top != -1 && priority(stack[top]) >= priority(infix[i]))
            {
                postfix[j++] = pop();
            }
            push(infix[i]);
            i++;
        }
    }

    while (top != -1)
    {
        postfix[j++] = pop();
    }
    postfix[j] = '\0';
}
int main()
{
    char infix[MAX], postfix[MAX];

    printf("Enter infix expression: ");
    fgets(infix, MAX, stdin);
    infix[strlen(infix) - 1] = '\0';

    inf_to_post(infix, postfix);
    printf("Postfix expression: %s\n", postfix);
}