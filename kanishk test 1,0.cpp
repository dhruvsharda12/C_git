#include <stdio.h>
#include <string.h>

int main() {
    int n = 100; // Unused, can be removed if not needed

    char a[10], b[10]; // increased size to avoid overflow
    scanf("%s %s", a, b);

    int age, premium, maxamount;
    scanf("%d %d %d", &age, &premium, &maxamount);

    if (strcmp(a, "male") == 0 && strcmp(b, "rich") == 0) {
        if (25 <= age && age <= 35 && 0 <= premium && premium <= 4000 && maxamount <= 200000) {
            printf("Insured\n");
            return 0;
        }
    }

    if (strcmp(a, "female") == 0 && strcmp(b, "rich") == 0) {
        if (25 <= age && age <= 35 && 0 <= premium && premium <= 3000 && maxamount <= 100000) {
            printf("Insured\n");
            return 0;
        }
    }

    if (strcmp(a, "male") == 0 && strcmp(b, "poor") == 0) {
        if (25 <= age && age <= 35 && 0 <= premium && premium <= 6000 && maxamount <= 10000) {
            printf("Insured\n");
            return 0;
        }
    }

    printf("Not insured\n");
    return 0;
}
