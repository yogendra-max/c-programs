#include<stdio.h>
#define size 5;
#include<process.h>
int stk[5];
int top =-1;

void push(int data)
{
    if(top<=((int)(sizeof(stk)/sizeof(top))))
    {
        top++;
        stk[top]=data;
        printf("\n Pushed %d \n",data);
    }
    else{
        printf("\n Stack is Full\n");
    }
}
void pop()
{
    if(top<0)
    {
        printf("\n stack is empty \n ");
    }
    else
    {
        printf("\n poped %d \n",stk[top]);
        top--;
    }
}
void disp ()
{
    if(top<0)
    {
        printf("\n no elements in stack  top print\n ");
    }
    else
    {
        for(int i =0 ;i<=top ; i++)
    {
        printf("\n%d",stk[i]);
    }
    }
    
}
void main1()
{
    int inp;
    while(1)
    {
        int temp,temp2=20;
    inp=0;
    printf("\nChoose the option:\n");
    printf("\n1]PUSH\n");
    printf("\n2]POP\n");
    printf("\n3]DISPLAY\n");
    printf("\n4]EXIT\n");

    scanf("%d",&inp);

    if(inp==1)
    {
        
        printf("enter the number to push:");
        int temp2=scanf("%d",&temp);
        if(temp2)
        {
            push(temp);
        }
        else{
            printf("enter numbers not other characters");    
            int temp=0;
            printf("%d \n",temp2);
            printf("%d \n",temp);
            printf("%d \n",inp);
            int temp2=0;
            continue;         
        }
    }
    else if(inp==2)
        pop();
    else if (inp==3)
        disp();
    else if (inp == 4)
        break;
    else
    {
        
        printf("ENTER VALID INPUT");
        printf("%d",temp2);
        if(temp2==0)
        {
            printf("ENTER VALID INPUT");
            continue;
        }
        else
        break;

    }
    }
}
int main()
{
    main1();
    return 0;
}