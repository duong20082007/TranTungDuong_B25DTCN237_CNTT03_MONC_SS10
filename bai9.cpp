#include <stdio.h>
#include <math.h>
#include <limits.h>
int main() {
    int n, i, j;
    int id;    
    
    printf("Nhap so luong san pham: ");
    scanf("%d", &n);

    float price[n];
    for (i = 0; i < n; i++) {
        printf("Nhap gia san pham thu %d: ", i);
        scanf("%f", &price[i]);
    }


    printf("Nhap ma san pham can tim: ");
    scanf("%d", &id);

    if (id >= 0 && id < n) {
        printf("Gia cua san pham co ma %d la: %.2f\n", id, price[id]);
    } else {
        printf("Ma san pham khong hop le!\n");
        return 0;
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (price[j] > price[j + 1]) {
                float temp = price[j];
                price[j] = price[j + 1];
                price[j + 1] = temp;
            }
        }
    }

    printf("\nDanh sach gia san pham sau khi sap xep tang dan:\n");
    for (i = 0; i < n; i++) {
        printf("%.1f ", price[i]);
    }

    return 0;
}
