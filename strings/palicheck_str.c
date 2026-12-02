#include<stdio.h>
#include<string.h>
#include<ctype.h>



// func 
int ispalindrome(char *str){
    
    for(int i = 0 ; str[i] != '\0' ; i++) {
        unsigned char ch = (unsigned char) str[i] ;
        if(ispunct(ch)){
            str[i] = ' ';
        }
        if(isupper(ch)){
            str[i] = tolower(ch) ;
        }
        
    } 
    
    char *ptr = strtok(str," ");
    char temp_str[1001] = "";
    
    while(ptr != NULL) {
        strcat(temp_str,ptr);
        ptr = strtok(NULL," ");
    }
    char rev_str [1001] ;
    int len = (int ) strlen(temp_str) ;
    int k = 0 ;
    for(int i = len-1  ; i >= 0 ; i--){
        
        rev_str[k] = temp_str[i] ;
        k++;
        
    }
    rev_str[len] = '\0';
    
    if(!(strcmp(temp_str,rev_str))){
        return 1 ;
    }else {
        return 0 ;
    }
    
    
    
    
    
    
}
int main () {
    char str[1001];
    
    scanf(" %[^\n]",str);
    
    if(ispalindrome(str)){
        printf("Palindrome");
    }else {
        printf("Not a Palindrome");
    } 
    return 0 ;

}