// sor array and merge ;

#include<stdio.h>

// func sort 




// func t o merge

int main () {
    
    int n , m ;
    scanf("%d %d",&n,&m);
    int arr1[n];
    int arr2[m] ;
    
    int *ptr[2] = {arr1,arr2};
    int **dp = ptr ;
    
    for(int i = 0 ; i < n ; i++){
        scanf("%d",&arr1[i]);
    }
    
    for(int i = 0 ; i < m ; i++){
        scanf("%d",&arr2[i]);
    }
    
    // sort  arr 1
    
    for(int i = 0 ; i < n ; i++) {
        for(int j = i+1 ; j < n ; j++ ){
            if(*(*(dp) + i) > *(*(dp) + j)){
                int temp = *(*(dp) + i) ;
                *(*(dp) + i) = *(*(dp) + j) ;
                *(*(dp) + j) = temp ;
            } 
        }
    }
    //sort arr 2
     for(int i = 0 ; i < m ; i++) {
        for(int j = i+1 ; j < m ; j++ ){
            if(*(*(dp+1) + i) > *(*(dp+1) + j)){
                int temp1 = *(*(dp+1) + i) ;
                *(*(dp+1) + i) = *(*(dp+1) + j) ;
                *(*(dp+1) + j) = temp1 ;
            } 
        }
    }
    
    // merge 
    
    int merged_arr[n+m] ;
    int k = 0 ;
    for(int i = 0 ; i < n ; i++){
        merged_arr[k] = *(*(dp)+ i);
        k++;
    }
    
    for(int i = 0 ; i < m ; i++){
        merged_arr[k] = *(*(dp+1)+ i);
        k++;
    }
    
    for(int i = 0 ; i < n ; i++){
        printf("%d ",arr1[i]);
    }
    printf("\n");
    for(int i = 0 ; i < m ; i++){
        printf("%d ",arr2[i]);
    }
    printf("\n");
    for(int i = 0 ; i < m+n ; i++){
        printf("%d ",merged_arr[i]);
    }
    
    
    
    
    
    
    return 0 ;
}