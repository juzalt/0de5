#include <stdio.h>

int main() {
    char c;
    printf("Input the secret code (It is a single character): ");
    scanf("%c", &c);

    if (c == 'q' || c == 'Q') {
        printf("Welcome to 0DE5!");
    } else {
        printf("You entered: %c\n, but that is not the secret code.", c);
    }
    return 0;

}
