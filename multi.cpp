#include<stdio.h>
int main() {
    int num, multi, i;
    printf("Enter the number: ");
    scanf("%d", &num);
    for(i = 10; i <= 1; i++) {
        multi = num * i;
        printf("%d * %d = %d\n", num, i, multi);
    }
    return 0;
}
