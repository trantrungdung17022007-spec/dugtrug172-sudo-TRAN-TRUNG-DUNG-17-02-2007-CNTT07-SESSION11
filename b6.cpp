#include <stdio.h>

int main() {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Mang phai co it nhat 2 phan tu.\n");
        return 0;
    }

    int arr[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] < arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    int max1 = arr[0];
    int max2 = -1;
    for (int i = 1; i < n; i++) {
        if (arr[i] < max1) {
            max2 = arr[i];
            break;
        }
    }

    if (max2 == -1)
        printf("Khong co phan tu lon thu hai trong mang.\n");
    else {
        printf("Phan tu lon nhat: %d\n", max1);
        printf("Phan tu lon thu hai: %d\n", max2);
    }

    return 0;
}
