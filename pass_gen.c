#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));
    int n;
    printf("Enter password length: ");
    scanf("%d", &n);
    printf("Generated password: ");
    for (int i = 0; i < n; i++) {
        printf("%c", (char) (rand() % 94 + 33));
    }
    printf("\n");
    return 0;
}
