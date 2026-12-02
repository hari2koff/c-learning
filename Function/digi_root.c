#include<stdio.h>
//digit sum 


int digi_root(int n){
    if(n < 10) return n ;
    
    int sum = n%10 + digi_root(n/10);
    
    if(sum >= 10){
        return digi_root(sum);
    }else {
        return sum ;
    }
}


int main () {
    
    int n ; 
    scanf("%d",&n);
    
    printf("%d",digi_root(n));
    
    
    
    
    return 0 ;
}