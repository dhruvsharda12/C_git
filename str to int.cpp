#include <stdio.h>

int main() {
    char a[] = "123";
    for (int i = 0; a[i] != '\0'; i++) {
        int digit = a[i] - '0';  // convert char digit to int
        printf("Digit %d: %d\n", i, digit);
    }
    return 0;
}
