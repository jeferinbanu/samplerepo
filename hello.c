#include <stdio.h>
#define b 'c'
int main(){
    switch ('c')
    {
    case 'a':
        printf("its a");
        break;
    case 'b':
        printf("its b");
        break;
    // case b:
    //     printf("its c");
    //     break;
    
    default:
    printf("invalid");
        break;
    }
    return 0;
}

