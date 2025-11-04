#include <stdio.h>

int main(){
	
	int n, i;
	
	//khởi tạo và nhập giá trị cho mảng
	
	printf("nhập số lượng phần tử : ");
	scanf("%d", &n);
	
	int arr[n];
	
	for(i= 0; i <n; i++){
		printf(" nhập giá trị phần tử trong mảng ở vị trí %d ", i);
		scanf("%d", &arr[i]);
	}
	
	// thuật toán bubble sort
	
	for (i=0; i<n; i++){
		for(int j=0; j<n-i; j++){
			if(arr[j]>arr[j+1]){
				int temp = arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
	}
	
	// in mảng
	
	printf("mảng khi sắp xếp ");
	for (i=0; i<n; i++){
		printf("%d ", arr[i]);
	}
	
	
	return 0;
}