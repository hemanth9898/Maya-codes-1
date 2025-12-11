#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    if (N >= 1 && N <= 15) {          // Lower deck
        if (N >= 1 && N <= 10)
            printf("Lower Double");
        else
            printf("Lower Single");
    }
    else {                            // Upper deck
        if (N >= 16 && N <= 25)
            printf("Upper Double");
        else
            printf("Upper Single");
    }

    return 0;
}

