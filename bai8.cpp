#include <stdio.h>
#include <math.h>
#include <limits.h>
int main(){
    int n, x;
    int arr[100];
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    printf("Nhap cac phan tu cua mang:\n");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    
    for(int i = 0; i < n - 1; i++){
        int swap = 0;
        for(int j = 0; j < n - i - 1; j++){
            if(arr[j] > arr[j + 1]){
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swap = 1;
            }
        }
        if(swap == 0) break;
    }
    
    printf("Mang sau khi sap xep: ");
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    int left = 0;
    int right = n - 1;
    int found = 0;
    int position = 0;
    
    while(left <= right){
        int mid = (left + right) / 2;
        
        if(arr[mid] == x){
            found = 1;
            position = mid;
            break;
        }
        else if(arr[mid] < x){
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }
    
    if(found){
        printf("Chi so cua phan tu can tim: %d\n", position);
    } else {
        printf("Khong tim thay phan tu %d trong mang\n", x);
    }
    
    return 0;
}
