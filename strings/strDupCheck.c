#include<stdio.h>
#include<string.h>


void strDupRemove (char *ptr) {
    char temp[1001] = "" ;
    int len = (int) strlen(ptr);
    int k = 0 ;
    
    for(int i = 0 ; i < len ; i++) {
        int dup = 0 ;
        for(int j = 0 ; j < i ; j++  ){
            if(*(ptr+i) == *(ptr+j)){
                dup = 1 ;
            }
        }
        if(!dup) {
            temp[k] = *(ptr+i) ;
            k++;
        }
        
    }
    temp[k] = '\0';
    for(int i = 0 ; i <= len ; i++) {
        *(ptr+i) = temp[i];
    }
    
    
}

int main () {
    char str [1001];
    scanf("%s",str);
    // call func
    strDupRemove(str);
    
    printf("%s",str);
    
    return 0 ;
    
}