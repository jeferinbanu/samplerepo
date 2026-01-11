//to check if a number is prime or not
#include <stdio.h>
#include <stdlib.h>

int main()
{
   int n,i;
   int count=0;
   printf("enter any number to check if it is prime: ");
   scanf("%d",&n);

   for(i=2;i<n;i++){
    if(n%i==0){
        count++;
    }
   }
   if(count==0){
    printf("%d is a prime number",n);
   }
   else{
    printf("%d is not a prime number",n);
   }
}
