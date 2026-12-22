#include <stdbool.h>
#include <stdio.h>

bool isPalindrome(int x){
    if(x < 0 || (x != 0 && x % 10 == 0)){
        return false;
    }

    int reversedHalf = 0;
    while(x > reversedHalf){
        reversedHalf = reversedHalf * 10 + x % 10;
        x /= 10;
    }
    return x == reversedHalf || x == reversedHalf / 10;
}

int main(void){
    int number;

    printf("Enter an integer: ");
    if(scanf("%d", &number) != 1){
        printf("Invalid input.\n");
        return 1;
    }

    if(isPalindrome(number)){
        printf("%d is a palindrome number.\n", number);
    }
    else {
        printf("%d is not a palindrome number.\n", number);
    }
    return 0;
}
