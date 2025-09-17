#include<stdio.h>


void strCpy(char trget[],char src[])
{
    int i=0;
    char *p=src;
    while(*p!='\0')
    {
        //printf("%c \n",*p);
        trget[i] = src[i];
        *p++;
        i++;
    }
    i--;
    trget[i]='\0';
}



void strnCpy(char trget[],char src[],int num)
{
    int i=0;
    char *p=src;
    while(i<=num)
    {
        //printf("%c \n",*p);
        trget[i] = src[i];
        *p++;
        i++;
    }
    i--;
    trget[i]='\0';
}

int main()
{
    char a[] ={'q','w','e','r','t','y'};
    char b[10];
    strnCpy(b,a,3);
    printf("b is : %s",b);
    return 0;
}