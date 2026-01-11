#include <stdio.h>
int main() {
    char str[100]; int v=0, c=0, d=0, s=0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    for(int i=0; str[i]; i++) {
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u') v++;
        else if(str[i]>='a'&&str[i]<='z') c++;
        else if(str[i]>='0'&&str[i]<='9') d++;
        else if(str[i]==' ') s++;
    }
    printf("Vowels: %d, Consonants: %d, Digits: %d, Spaces: %d\n", v, c, d, s);
    return 0;
}