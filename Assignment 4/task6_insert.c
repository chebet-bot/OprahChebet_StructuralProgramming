#include <stdio.h>
int main() {
    int n, a[101], val, pos;
    printf("Input the size of array : ");
    scanf("%d", &n);
    printf("Input %d elements in the array :\n", n);
    for (int i = 0; i < n; i++) { printf("element - %d : ", i); scanf("%d", &a[i]); }
    printf("Input the value to be inserted : ");
    scanf("%d", &val);
    printf("Input the Position, where the value to be inserted : ");
    scanf("%d", &pos);
    if (pos < 1 || pos > n + 1) { printf("Invalid position.\n"); return 1; }
    printf("The current list of the array : ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    for (int i = n; i >= pos; i--) a[i] = a[i - 1];
    a[pos - 1] = val;
    n++;
    printf("\nAfter Insert the element the new list is : ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
