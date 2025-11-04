#include <stdio.h>

int main(){
    int n, x;
    int arr[100];
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    printf("Nhap cac phan tu cua mang (da sap xep tang dan):\n");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    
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
        printf("Tim thay tai chi so: %d\n", position);
    } else {
        printf("Khong tim thay\n");
    }
    
    return 0;
}
