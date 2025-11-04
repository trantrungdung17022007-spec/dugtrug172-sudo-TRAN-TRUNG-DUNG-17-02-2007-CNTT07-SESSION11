#include <stdio.h>
#include <string.h>

int main() {
    int n;
    printf("Nhap so luong chuoi: ");
    scanf("%d", &n);
    getchar();
    char arr[n][100];

    printf("Nhap cac chuoi:\n");
    for (int i = 0; i < n; i++) {
        printf("Chuoi thu %d: ", i + 1);
        fgets(arr[i], 100, stdin);
        arr[i][strcspn(arr[i], "\n")] = '\0';
    }
    char target[100];
    printf("Nhap chuoi can tim: ");
    fgets(target, 100, stdin);
    target[strcspn(target, "\n")] = '\0';

    int found = -1;
    for (int i = 0; i < n; i++) {
        if (strcmp(arr[i], target) == 0) {
            found = i;
            break;
        }
    }

    if (found == -1)
        printf("Khong tim thay chuoi \"%s\" trong mang.\n", target);
    else
        printf("Chuoi \"%s\" duoc tim thay tai vi tri %d.\n", target, found);

    return 0;
}

