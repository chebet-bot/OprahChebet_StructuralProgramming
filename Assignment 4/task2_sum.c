#include <stdio.h>
int main() {
    int n, a[100], sum = 0;
    printf("Input the number of elements to be stored in the array :");
    scanf("%d", &n);
    printf("Input %d elements in the array :\n", n);
    for (int i = 0; i < n; i++) { printf("element - %d : ", i); scanf("%d", &a[i]); sum += a[i]; }
    printf("Sum of all elements stored in the array is : %d\n", sum);
    return 0;
}
