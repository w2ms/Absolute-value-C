#include <stdio.h>


int main(void) {
    int num;
    printf("Hello, please enter a number\n");
    scanf("%d", &num);

    if (num < 0) {
        printf("The absolute value of %d is |%d|", num, (-1)*num);

    }
    else {
        printf("The absolute value of %d is |%d|", num, num);
    }
}
