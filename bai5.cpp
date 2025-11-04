#include <stdio.h>

int main(){
	
	//khai báo và nhập dữ liệu cho mảng 
	int n;
	
	printf("nhập số lượng phần tử : ");
	scanf("%d", &n);
	
	int arr[n];
	
	for(int i= 0; i <n; i++){
		printf(" nhập giá trị phần tử trong mảng ở vị trí %d ", i);
		scanf("%d", &arr[i]);
	}
	
	// nhập giá trị cần tìm
	int x;
	printf("nhập giá trị cần tìm");
	scanf("%d", &x);
	
	// tìm kiếm
	
	int sum = 0;
	
	for(int i = 0; i < n; i++ ){
		if(arr[i] == x){
			sum = sum + 1;
		}
	}
	
	printf("phần tử %d đã xuất hiện trong mảng %d lần ", x , sum);
	
}