//largest of 3 numbers using if-else
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,b,c;
    printf("enter 3 numbers to find the largest of them: ");
    scanf("%d,%d,%d",&a,&b,&c);
    if(a>b && a>c)
    {
        printf("%d is the largest",a);
    }
    else if(b>c && b>a)
    {
    printf("%d is the largest",b);
    }
    else
    {
        printf("%d is the largest",c);
    }

    return 0;
}
