#include<stdio.h>
//
int main()
{
    int i=0,temp2;
    char a[10];
    char temp[10]={0};
    scanf("%s",a);
    char *p = a;
    while(*p!=0)
    {
        
        *p++;
    }
    
    while(p!=a)
    {
        *p--; 
        temp[i] =*p;
        i++;
    }

    printf("\n%s",temp);
    return 0;
}