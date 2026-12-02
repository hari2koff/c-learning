#include<stdio.h>

// rotate an array 

void rotateArry (int *ptr,int n, int shift){
    shift %= n ;
    for(int i = 0 ; i < shift ; i++) {
        int temp = *(ptr + (n-1)) ;
        for(int j = n-1 ; j > 0 ; j-- ){
            *(ptr+j) = *(ptr+j-1);
        }
        *ptr = temp ;
    }
    
    
}

int main () {
    int n ;
    scanf("%d",&n) ;
    int arr[n] ;
    
    
    for(int i = 0 ; i < n ; i++) {
        scanf("%d",&arr[i]);
    }
    int shift ;
    scanf("%d",&shift);
    // call func 
    rotateArry(arr,n,shift) ;
    
    for(int i = 0 ; i < n ; i++) {
        printf("%d ",arr[i]);
    }
    
    return 0 ;
}