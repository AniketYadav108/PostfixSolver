#include<stdio.h>
#define MAX 100

int stack[MAX];
int top = -1;

// PUSH 
void push(int value) {
    
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }
    top++;
    stack[top] = value;
}

int pop() 
{
    if (top == -1) {
        printf("Stack Underflow\n");
        return -1;
    }
   
    return stack[top--];
}
int isdigOrAlpha(char ch)
{
    if ((ch >= '0' && ch <= '9' )||( ch>='A' && ch<= 'Z')||(ch>='a' && ch<= 'z'))
    {
        return 1;
    } else 
    {
        return 0;
    }
}
int main()
{   int i=0;
    int a=0,b=0;
   
     char str[50];
     printf("Enter a string\n");
    scanf("%s",str);//for single word only
     while(str[i] != '\0')
    { 
        if(isdigOrAlpha(str[i]))
        {   
            push(str[i] -'0');
            i++;
        }
        else
        {
            a = pop();
            b= pop();
            if(str[i]=='*')
            {
                push(b*a);
            }
            else if(str[i]=='/')
            {
                push(b/a);
            }
            else if(str[i]=='+')
            {
                push(b+a);
            }
            else if(str[i]=='-')
            {
                push(b-a);
            }
            i++;
        }
    }    

    printf("Ans :\n");
    printf("%d",stack[top]);


    return 0;
}