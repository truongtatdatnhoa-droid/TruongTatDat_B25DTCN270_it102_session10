#include <stdio.h>

int main() {
	int i, size, x;
	int found_index = -1; //đặt cờ
    
    printf("nhập kích thước mảng : \n ");
    scanf("%d", &size);
    
    int arr[size];
    
    for(i=0; i<size; i++){
    	printf("nhập phần tử ở vị trí thứ %d : \n", i);
    	scanf("%d", &arr[i]);
	}
	
	printf("mảng vừa nhập có các giá trị là : \n");
	 for(i=0; i<size; i++){
	 	printf("%d", arr[i]);
	 }
    
    int n = sizeof(arr) / sizeof(int); // độ dài
   
   printf("nhập giá trị cần tìm trong mảng \n : ");
   scanf("%d", &x); 
    
    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            found_index = i;
            break; 
        }
    }
      
    if (found_index != -1) {
        printf("Chỉ số của phần tử đầu tiên tìm thấy: %d\n", found_index);
    } else {
        printf("Không tìm thấy\n");
    }

    return 0;
}