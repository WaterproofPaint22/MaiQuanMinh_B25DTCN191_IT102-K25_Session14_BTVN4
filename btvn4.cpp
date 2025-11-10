#include <stdio.h>
void printArray(int arr[], int size) {
    printf("Cac phan tu trong mang la: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}
int main() {
    int arr[100];
    int size;
    printf("Nhap so luong phan tu trong mang: ");
    scanf("%d", &size);
    for (int i = 0; i < size; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printArray(arr, size);
    return 0;
}
