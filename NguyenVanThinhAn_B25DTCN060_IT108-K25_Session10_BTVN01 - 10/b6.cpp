#include<stdio.h>

int main(){
	int i,j,temp,arr[] = {34,23,12,43,54,6,2,45};
	int size = sizeof(arr)/sizeof(int);
	int change = 1;
	
	for(i = 0;i<size - 1;i++){
		for(j = 0;j<size - 1 - i;j++){
			if(arr[j]>arr[j+1]){
				change = 0;
				temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
			}
		}
		if(change){
			break;
		}else{
			change = 1;
		}
	}
	
	for(i = 0;i<size;i++){
		printf("%d ",arr[i]);
	}
	
}
