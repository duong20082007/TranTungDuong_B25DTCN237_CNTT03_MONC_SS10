#include <stdio.h>
#include <math.h>
#include <limits.h>
int main() {
    int n, choice, i, pos, value, found, temp;
    int a[100];

    printf("Nhap so luong phan tu ban dau: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i);
        scanf("%d", &a[i]);
    }

    do {
        printf("\n__________ Quan ly danh sach so nguyen __________\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("6. Sap xep mang (Bubble Sort)\n");
        printf("7. Thoat chuong trinh\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap vi tri muon chen (0 - %d): ", n);
                scanf("%d", &pos);
                if (pos < 0 || pos > n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                printf("Nhap gia tri can chen: ");
                scanf("%d", &value);
                for (i = n; i > pos; i--) {
                    a[i] = a[i - 1];
                }
                a[pos] = value;
                n++;
                printf("Da chen %d vao vi tri %d\n", value, pos);
                break;

            case 2:
                printf("Nhap vi tri muon xoa (0 - %d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for (i = pos; i < n - 1; i++) {
                    a[i] = a[i + 1];
                }
                n--;
                printf("Da xoa phan tu tai vi tri %d\n", pos);
                break;

            case 3:
                printf("Nhap vi tri muon cap nhat (0 - %d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                printf("Nhap gia tri moi: ");
                scanf("%d", &value);
                a[pos] = value;
                printf("Da cap nhat phan tu tai vi tri %d thanh %d\n", pos, value);
                break;

            case 4:
                printf("Nhap gia tri can tim: ");
                scanf("%d", &value);
                found = -1;
                for (i = 0; i < n; i++) {
                    if (a[i] == value) {
                        found = i;
                        break;
                    }
                }
                if (found != -1)
                    printf("Phan tu %d duoc tim thay tai vi tri %d\n", value, found);
                else
                    printf("Khong tim thay!\n");
                break;

            case 5:
                printf("Cac phan tu trong mang: ");
                for (i = 0; i < n; i++) {
                    printf("%d ", a[i]);
                }
                printf("\n");
                break;

            case 6:
                for (i = 0; i < n - 1; i++) {
                    for (int j = 0; j < n - i - 1; j++) {
                        if (a[j] > a[j + 1]) {
                            temp = a[j];
                            a[j] = a[j + 1];
                            a[j + 1] = temp;
                        }
                    }
                }
                printf("Mang da duoc sap xep tang dan.\n");
                break;

            case 7:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 7);

    return 0;
}

