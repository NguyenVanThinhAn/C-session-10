#include<stdio.h>

int main(){
	int left,right,mid,select;
	int arr[] = {1,2,3,4,6,8,9,10,20};
	int size = sizeof(arr)/sizeof(int);
	
	printf("Chon so ban muon tim ");
	scanf("%d",&select);
	
	left = 0;
	right = size-1;
	mid = (left+right)/2;
	
	while(left <= right){
		
		mid = (left+right)/2;
		if(select == arr[mid]){
			break;
		}else if(select>arr[mid]){
			left = mid+1;
		}else{
			right = mid-1;
		}
	}
	
	printf("%d",arr[mid]);
}
