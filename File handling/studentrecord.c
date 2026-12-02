#include<stdio.h>

struct studentRec {
    int id ;
    char name[1001] ;
    char grade ;
};

int main () {
    FILE *fp ;
    
    struct studentRec student[2];
    for(int i = 0 ; i < 2 ; i++) {
        scanf("%d %s %c",&student[i].id , student[i].name,&student[i].grade);
    }
    fp = fopen("studentrecord.dat","wb");
    fwrite(student , sizeof (struct studentRec) , 2 , fp);
    
    
    fclose(fp);
    
    // open file 
    
    struct studentRec display_student[2];
    
    fp = fopen("studentrecord.dat", "rb");
    fread(display_student, sizeof(struct studentRec) , 2 , fp);
    fclose(fp);
    for(int i = 0 ; i < 2 ; i++) {
        printf("%d %s %c \n",display_student[i].id , display_student[i].name,display_student[i].grade);
    }

    
    return 0 ;
}