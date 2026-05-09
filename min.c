#include <stdio.h>
int main() {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    
    int min = (a < b) ? a : b;
    printf("The minimum of %d and %d is: %d\n", a, b, min);
    
    return 0;
}