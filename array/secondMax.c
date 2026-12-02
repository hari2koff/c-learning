//find secondlargest

#include<stdio.h>
//func  
int secondMax(int *ptr,int n){
     int max = *ptr ;
     int second_max = *ptr ;
     
     for(int i = 0 ; i < n ; i++) {
         if(*(ptr+ i) > max){
             second_max = max ;
             max = *(ptr+i);
         }else if (*(ptr+i) < max){
             if(*(ptr+i) > second_max){
                 second_max = *(ptr+i);
             }
         }
     }
     return second_max ;
}

int main () {
    
    int n ;
    scanf("%d",&n);
    int arr[n];
    for(int i = 0 ; i < n ; i++) {
        scanf("%d",&arr[i]);
    }
    //call func
    printf("%d",secondMax(arr,n)); // second max 

    return 0 ;
}