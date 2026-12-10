#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    while (n <= -1) printf("%d ", n++);
    printf("\n");
    return 0;
}
