#include <stdio.h>

//dung void se chinh sua truc tiep, neu dung int bubbleSort se tao ban sao
void bubbleSort(int arr[],int price[], int size) {
    int i, j, temp;
    int change = 1;

    for (i = 0; i < size - 1; i++) {
        for (j = 0; j < size - 1 - i; j++) {
            if (price[j] > price[j + 1]) {
                change = 0;
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                
                temp = price[j];
                price[j] = price[j + 1];
                price[j + 1] = temp;
            }
        }

        if (change) {
            break; 
        } else {
            change = 1;
        }
    }
}

void binarySearch(int arr[], int size){
	int left,right,mid,select;
	
	printf("\nChon id san pham ban muon tim: ");
	scanf("%d",&select);
	
	left = 0;
	right = size-1;
	mid = (left+right)/2;
	
	while(select != arr[mid]){
		mid = (left+right)/2;
		if(select>arr[mid]){
			left = mid + 1;
		}else if(select<arr[mid]){
			right = mid - 1;
		}
	}
	
	printf("\nsan pham ban muon tim nam o: ");
	printf("%d",mid);
}

int main() {
    int size, i;

    printf("so luong san pham: ");
    scanf("%d", &size);

    int arr[size];
    int price[size];
    printf("\nNhap san pham:");
    for (i = 0; i < size; i++) {
        printf("\nid san pham thu %d: ", i);
        scanf("%d", &arr[i]);
        printf("\ngia cua san pham thu nhat %d: ", i);
        scanf("%d", &price[i]);
    }

    bubbleSort(arr, price, size);

    printf("\nSan pham duoc sap xep theo gia: ");
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    
    binarySearch(arr,size);

    return 0;
}
