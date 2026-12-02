#include<stdio.h>
#include<string.h>
#include<ctype.h>


int main () {
    char str [1001];
    scanf(" %[^\n]",str);
    int up_c = 0 , lo_c = 0 , sp_c = 0 , ws_c = 0 ;
    
    for(int i = 0 ; str[i] != '\0' ; i++){
        unsigned char ch = (unsigned char) str[i] ;
        if(isupper(ch)) up_c++ ;
        else if (islower(ch)) lo_c++ ;
        else if (ispunct(ch)) sp_c ++ ;
        else if (isspace(ch)) ws_c ++ ;
        
    }
    printf("%d %d %d %d",up_c,lo_c,sp_c,ws_c);
    
    
     
    return 0 ; 
}