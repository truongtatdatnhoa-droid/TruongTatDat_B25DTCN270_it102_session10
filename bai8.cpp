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
	
	printf("Mảng sau khi sắp xếp theo thứ tự tăng dần: \n");
	for (i=0; i<n; i++){
		printf("%d ", arr[i]);
	}
	
		// nhập giá trị cần tìm
	
	int x;
	printf("nhập giá trị cần tìm : ");
	scanf("%d", &x);
	
	// binary search
	
	int low = 0;
	int high = n - 1;
	int mid;
	int found_index = -1;
	
	while(low <= high){
		mid = (low + (high - low))/2;
		
		if(arr[mid] == x){
			found_index = mid;
			break;
		}else{
			high = mid -1;
		}
		
	}
	
	if (found_index != -1) {
        printf("Chi so cua phan tu tim thay la: %d\n", found_index);
    } else {
        printf("Khong tim thay\n");
    }	
	
	return 0;
}