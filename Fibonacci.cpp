#include <stdio.h>
#include <conio.h>
int main() {
    int n, i;
    long long first = 0, second = 1, next;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Sequence: ");

    for(i = 1; i <= n; i++) {
        if(i == 1) {
            printf("%lld ", first);
            continue;
        }
        if(i == 2) {
            printf("%lld ", second);
            continue;
        }
        next = first + second;
        printf("%lld ", next);
        first = second;
        second = next;
    }
    getch();
    return 0;
}
