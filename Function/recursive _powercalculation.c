#include<stdio.h>

int rec_pow (int n , int m){
    if(m == 0){
        return 1 ;
    }
    
    return n * (rec_pow(n,--m));
    
}
int main () {
    int n ;
    int m ;
    scanf("%d %d",&n ,&m);
    printf("%d",rec_pow(n,m));
    
    return 0 ;
}