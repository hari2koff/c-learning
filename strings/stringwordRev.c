#include<stdio.h>
#include<string.h>


// fnc 
void reverseStringWords (char *ptr){
    int len = (int) strlen(ptr);
    
    int start = 0 , end ;
    for(int i = 0 ; i <= len ; i++) {
        if(*(ptr+i)== ' ' || *(ptr+i) == '\0'){
            end = i-1 ;
            for(start ; start < end ; start++ , end-- ){
                char temp = *(ptr+start);
                *(ptr+start) = *(ptr+end) ;
                *(ptr+end) = temp ;
            }
            start = i+1 ;
            
        }
        
    }
}

int main () {
    
    char str[101] ;
    scanf(" %[^\n]",str);
    
    
    // call func 
    reverseStringWords(str);
    printf("%s",str);
    
    return 0 ;
    
}