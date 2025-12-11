#include <stdio.h>

int main() {
    int x, y;
    scanf("%d %d", &x, &y);
    
    if (y * 4 >= x * 3) {
        printf("ELIGIBLE
");
    } else {
        printf("NOT ELIGIBLE
");
    }
    return 0;
}
