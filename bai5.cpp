#include <stdio.h>
#include <math.h>
#include <limits.h>
int main(){
	int n, value;
	int arr[100];
	int count = 0; 
    
	printf("Nhap so phan tu cua mang: ");
	scanf("%d", &n);
    
	printf("Nhap cac phan tu cua mang:\n");
	for(int i = 0; i < n; i++){
		scanf("%d", &arr[i]);
	}
    
	printf("Nhap gia tri can tim: ");
	scanf("%d", &value);
    
	for(int i = 0; i < n; i++){
		if(arr[i] == value){
			count++;
		}
	}
    
	printf("So lan xuat hien cua %d trong mang: %d\n", value, count);
    
    return 0;
}
