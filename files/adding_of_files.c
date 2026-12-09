#include<stdio.h>
int main(void){
    FILE *fp;
    fp = fopen("C:\\Users\\maida\\OneDrive\\Desktop\\movie.txt", "a+");
    if(fp == NULL){
        printf("unable to open file\n");
        return 0;
    }


    fprintf(fp, "\nAllied, \nHeart of the beast\n");
    fputs("\nAllied, Heart of the beast\n", fp);

    rewind(fp);
    char line[100];
    while(fgets(line, sizeof(line), fp) != NULL){
        printf("%s", line);
    }
    

    fclose(fp);
    return 0;
    
}