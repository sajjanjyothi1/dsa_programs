// 1. A compiler design team needs a tool to convert arithmetic expressions from infix notation to postfix notation for efficient code generation. The expression contains alphanumeric operands, operators (+, -, *, /, %, ^), and brackets: (, ), {, }, [, ]. Develop a C program that supports the following:
// a. Read an infix expression.
// b. Validate the expression for correct bracket nesting and syntax.
// c. Convert the valid infix expression to postfix notation.

// Note: An input expression is valid if:
// • Operators must have valid operands on both sides.
// • Open brackets must be closed by the same type of brackets.
// • Open brackets must be closed in the correct order.
#include<stdio.h>
#include<ctype.h>
#include<string.h>

char s[50];
int top=-1;

void push(char x) {
    s[++top]=x;
}

char pop() {
    return s[top--];
}

int priority(char x) {
    if(x=='^') return 3;
    if(x=='*'||x=='/'||x=='%') return 2;
    if(x=='+'||x=='-') return 1;
    return 0;
}

int main() {
    char in[50],post[50],x;
    int i,k=0;

    printf("Enter expression: ");
    scanf("%49s",in);

    for(i=0;in[i];i++) {
        x=in[i];

        if(isalnum(x))
            post[k++]=x;

        else if(x=='('||x=='{'||x=='[')
            push(x);

        else if(x==')'||x=='}'||x==']') {
            while(top!=-1 && s[top]!='(' &&
                  s[top]!='{' && s[top]!='[')
                post[k++]=pop();

            if(top==-1 ||
              (x==')'&&s[top]!='(') ||
              (x=='}'&&s[top]!='{') ||
              (x==']'&&s[top]!='[')) {
                printf("Invalid Expression");
                return 0;
            }
            pop();
        }

        else {
            while(top!=-1 && priority(s[top])>=priority(x))
                post[k++]=pop();
            push(x);
        }
    }

    while(top!=-1) {
        if(s[top]=='('||s[top]=='{'||s[top]=='[') {
            printf("Invalid Expression");
            return 0;
        }
        post[k++]=pop();
    }

    post[k]='\0';
    printf("Postfix: %s",post);

    return 0;
}