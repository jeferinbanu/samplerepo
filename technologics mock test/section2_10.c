#include <stdio.h>
#include <string.h>
#include <stdbool.h>

bool is_palindrome(const char* str) {
    int left = 0;
    int right = strlen(str) - 1;

    while (left < right) {
        if (str[left] != str[right]) {
            return false;
        }
        left++;
        right--;
    }

    return true;
}

int main() {
    char str[100];

    printf("Enter a string: ");

    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';
    
    if (is_palindrome(str)) {
        printf("\"%s\" is a palindrome.\n", str);
    } else {
        printf("\"%s\" is not a palindrome.\n", str);
    }

    return 0;
}