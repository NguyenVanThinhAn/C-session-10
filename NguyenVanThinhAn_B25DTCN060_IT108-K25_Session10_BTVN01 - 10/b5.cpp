#include <stdio.h>

int main(){
    int a[] = {1, 2, 3, 4, 2, 2};
    int n = 6;
    int x, i, count = 0;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    //tim&dem
    for(i = 0; i < n; i++){
        if(a[i] == x){
            count++;
        }
    }
    printf("%d\n", count);

    return 0;
}
