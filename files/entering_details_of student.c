#include <stdio.h>
int main(){
    char name[100];
    int class, marks;
    FILE *fp = fopen("C:\\Users\\maida\\OneDrive\\Desktop\\movie.txt", "a+");
    if(fp == NULL){
        printf("file not recognised");
        return 1;
    }
    printf("enter details of student (name, class, marks)");
    fgets(name, sizeof(name), stdin);
    scanf(" %d %d", &class, &marks);

    fprintf(fp, "name: %s; class: %d; marks: %d\n", name, class, marks);
    fclose(fp);
    return 0;

}