//swap 2 numbers without using a 3rd variable
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,b;
    printf("enter a: ");
    scanf("%d",&a);
    printf("enter b: ");
    scanf("%d",&b);
    a=a+b; // a=5,b=3....a=8,b=3
    b=a-b; //8-3...b=5,a=8
    a=a-b; //8-5...a=3

    printf("a=%d\nb=%d\n",a,b);
    return 0;
}
