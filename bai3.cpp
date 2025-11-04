#include <stdio.h>
#include <math.h>
#include <limits.h>
int main(){
    int n, x;
    int arr[100];
    int found = 0;
    int pos = 0;
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    printf("Nhap cac phan tu cua mang:\n");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    
    for(int i = 0; i < n; i++){
        if(arr[i] == x){
            found = 1;
            pos = i;
            break; 
        }
    }
    
    if(found){
        printf("Tim thay tai chi so: %d\n", pos);
    } else {
        printf("Khong tim thay\n");
    }
    
    return 0;
}
