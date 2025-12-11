#include <stdio.h>

int main() {
    int phy, chem, bio, math, comp;
    scanf("%d %d %d %d %d", &phy, &chem, &bio, &math, &comp);

    float per = (phy + chem + bio + math + comp) / 5.0f;

    if (per >= 90) {
        printf("Grade A");
    } else if (per >= 80) {
        printf("Grade B");
    } else if (per >= 70) {
        printf("Grade C");
    } else if (per >= 60) {
        printf("Grade D");
    } else if (per >= 40) {
        printf("Grade E");
    } else {
        printf("Grade F");
    }

    return 0;
}
