#include <stdio.h>
#include <string.h>

// Check whether parentheses are valid
int isValid(char* s)
{
    char stack[10000];
    int top = -1;

    for (int i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == '(' || s[i] == '{' || s[i] == '[')
        {
            stack[++top] = s[i];
        }
        else
        {
            if (top == -1)
                return 0;

            char last = stack[top--];

            if ((s[i] == ')' && last != '(') ||
                (s[i] == '}' && last != '{') ||
                (s[i] == ']' && last != '['))
                return 0;
        }
    }

    return top == -1;
}

// Local testing
int main()
{
    printf("Test Case 1: %s\n",
        isValid("()[]{}") ? "true" : "false");

    printf("Test Case 2: %s\n",
        isValid("(]") ? "true" : "false");

    return 0;
}
