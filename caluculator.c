#include <stdio.h>

void main()
{
    while(1)
    {
        int a=10;
        scanf("%d",&a);
        if(a==1)
        {
            printf("if l1o");
            break;
        }
        else
        {
            main();
        }
    }
        
	//return 0;
}