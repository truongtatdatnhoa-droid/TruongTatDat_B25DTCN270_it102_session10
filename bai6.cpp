#include <stdio.h>

int main(){
	 //khởi tạo mảng 
	int n;
	
	printf("nhập số lượng phần tử trong mảng : ");
	scanf("%d", &n);
	
	int arr[n];
	
	for(int i= 0; i <n; i++){
		printf(" nhập giá trị phần tử trong mảng ở vị trí %d : ", i);
		scanf("%d", &arr[i]);
	}	
	
	
	// thuật toán bubble sort
	
	int i, j;
	
	for (i=0; i<n-1; i++){
		for(int j=0; j<n-i-1; j++){
			if(arr[j]>arr[j+1]){
				int temp = arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
	}
	
	printf("Mảng sau khi sắp xếp theo thứ tự tăng dần: ");
	for (i=0; i<n; i++){
		printf("%d ", arr[i]);
	}
	
	return 0;
}