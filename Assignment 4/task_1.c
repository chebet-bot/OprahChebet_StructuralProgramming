#include <stdio.h>
int main() {
    int n, a[100];
    printf("Input the number of elements to store in the array :");
    scanf("%d", &n);
    printf("Input %d number of elements in the array :\n", n);
    for (int i = 0; i < n; i++) { printf("element - %d : ", i); scanf("%d", &a[i]); }
    printf("The values store into the array are : ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\nThe values store into the array in reverse are : ");
    for (int i = n - 1; i >= 0; i--) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
