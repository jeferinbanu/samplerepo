//to find the factorial of a number using recursion
#include <stdio.h>
int fact(int n){
    int a;
    if(n==0){
        return 1;
    }
    a=n*(fact(n-1));
    return a;
}
int main(){
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    printf("factorial of %d is %d",n,fact(n));
    return 0;
}