#include <stdio.h>
#include <math.h>
#include <limits.h>
int main(){
    int n;
    int arr[100];
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    printf("Nhap cac phan tu cua mang:\n");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    
    for(int i = 0; i < n - 1; i++){
        int swapped = 0;  
        
        for(int j = 0; j < n - i - 1; j++){
            if(arr[j] > arr[j + 1]){
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;  
            }
        }
        
        if(swapped == 0){
            break;  
        }
    }
    
    printf("Mang sau khi sap xep theo thu tu tang dan:\n");
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    return 0;
}

