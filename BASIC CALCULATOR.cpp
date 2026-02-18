#include <stdio.h>
#include <ctype.h>
#define MAX 100

float numStack[MAX];
int numTop = -1;

char opStack[MAX];
int opTop = -1;

void pushNum(float val) 
{
    numStack[++numTop] = val;
}

float popNum() 
{
    return numStack[numTop--];
}

void pushOp(char op) 
{
    opStack[++opTop] = op;
}

char popOp() 
{
    return opStack[opTop--];
}


int precedence(char op) 
{
    if (op == '/') return 3;
    if (op == '*') return 2;
    if (op == '+') return 1;
    if (op == '-') return 0;
    return -1;
}


float applyOperation(float a, float b, char op) 
{
    switch (op) 
	{
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/':
            if (b == 0) 
			{
                printf("\nERROR: Division by zero is not allowed.\n");
                return 0;
            }
            return a / b;
    }
    return 0;
}


int main() 
{
    char expr[100];
    int i = 0;

    printf("\n========================================\n");
    printf("   CONSOLE BASED STACK CALCULATOR\n");
    printf("========================================\n");
    printf("Enter mathematical expression: ");
    scanf("%s", expr);

    while (expr[i] != '\0') {

        if (isdigit(expr[i])) 
		{
            float num = 0;
            while (isdigit(expr[i])) 
			{
                num = num * 10 + (expr[i] - '0');
                i++;
            }
            pushNum(num);
        }
        else 
		{
            char currentOp = expr[i];

            while (opTop != -1 &&
                   precedence(opStack[opTop]) >= precedence(currentOp)) 
				   {

                float b = popNum();
                float a = popNum();
                char op = popOp();

                float result = applyOperation(a, b, op);
                pushNum(result);
            }

            pushOp(currentOp);
            i++;
        }
    }

    while (opTop != -1) 
	{
        float b = popNum();
        float a = popNum();
        char op = popOp();

        float result = applyOperation(a, b, op);
        pushNum(result);
    }

    printf("\n========================================\n");
    printf("Final Result : %.2f\n", popNum());
    printf("========================================\n");

    return 0;
}

