#include <stdio.h>
int main() {
    int n, i, x, found = 0;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("Nhap so can tim: ");
    scanf("%d", &x);
    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("Phan tu %d nam o vi tri %d", x, i);
            found = 1;
            break;
        }
    }
    if (!found)
        printf("Khong tim thay");
    return 0;
}
