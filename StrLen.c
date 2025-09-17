#include<stdio.h>

int StrLen(char a[])
{
    char *p = a;
    int count=0;
    while(*p!=0)
    {
        count ++;
        *p++;
        printf("%c",*p);
    }
    return count;
}

int main()
{
    char a[20];
    printf("enter string : \n");
    scanf("%s",a);
    int count =StrLen(a);
    printf("\nlength of string is %d",count);
    return 0;
}