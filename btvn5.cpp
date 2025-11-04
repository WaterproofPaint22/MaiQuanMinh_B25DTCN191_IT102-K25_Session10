#include <stdio.h>
int main() {
    int n, i, x, count = 0;
    printf("Nhap so phan tu cua mang: ");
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
            count++;
        }
    }
    if (count > 0)
        printf("So %d xuat hien %d lan trong mang.", x, count);
    else
        printf("So %d khong ton tai trong mang.", x);
    return 0;
}
