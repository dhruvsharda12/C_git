#include <stdio.h>
#include <string.h>
#include <ctype.h>

char *vowel(const char *str) {
    static char ss[100];
    int x = 0;
    for (int j = 0; str[j] != '\0'; ++j) {
        char c = str[j];
        if (c=='a' || c=='e' || c=='i' || c=='o' || c=='u' ||
            c=='A' || c=='E' || c=='I' || c=='O' || c=='U') {
            if (x < (int)sizeof(ss) - 1) ss[x++] = c; // avoid overflow
            else break;
        }
    }
    ss[x] = '\0';
    return ss;
}

int main(void) {
    const char *s[] = {"dhruv", "mrinal", "rishi"};
    for (int k = 0; k < 3; ++k) {
        printf("%s ", vowel(s[k]));
    }
    printf("\n");
    return 0;
}
