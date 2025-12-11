#include <stdio.h>

int main() {
    int X, Y;
    scanf("%d", &X);
    scanf("%d", &Y);

    if (X >= 30 * Y)
        printf("YES");
    else
        printf("NO");

    return 0;
}
