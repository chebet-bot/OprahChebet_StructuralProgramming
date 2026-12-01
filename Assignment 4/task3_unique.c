#include <stdio.h>
int main() {
    int n, a[100];
    printf("Input the number of elements to be stored in the array: ");
    scanf("%d", &n);
    printf("Input %d elements in the array :\n", n);
    for (int i = 0; i < n; i++) { printf("element - %d : ", i); scanf("%d", &a[i]); }
    printf("The unique elements found in the array are: ");
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) if (a[i] == a[j]) count++;
        if (count == 1) printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
