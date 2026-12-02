#include<stdio.h>
#include<string.h>


int main () {
    char str[1001];
    char s_str[101];
    char r_str[101];
    char new_str[1101] = "";
    int first = 1 ;
    
    scanf(" %[^\n]",str);
    scanf("%s",s_str);
    scanf("%s",r_str);
    
    char *ptr = strtok(str," ");
    while(ptr != NULL) {
        if (!first) {
        strcat(new_str, " "); // add space between tokens
    }
    first = 0;
        
          if(!(strcmp(ptr,s_str))){
              
              
              strcat(new_str,r_str);
             
          }else {
              
              strcat(new_str,ptr);
               
          }     
          ptr = strtok(NULL," ");
          
          
        
    }
    
    printf("%s",new_str);
    return 0 ;
    
    
}