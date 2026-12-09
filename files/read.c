#include <stdio.h> 
 
int main() { 
    FILE *fp = fopen("C:\\Users\\maida\\OneDrive\\Desktop\\movie.txt", "r"); 
    int ch; 
 
    if (fp == NULL) { 
        printf("File not found\n"); 
        return 1; 
    } 
 
    while ((ch = fgetc(fp)) != EOF) { 
        printf("%c", ch); 
    } 
 
    fclose(fp); 
    return 0; 
}