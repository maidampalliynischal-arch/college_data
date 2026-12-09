#include <stdio.h> 
int main() { 
    FILE *fp = fopen("C:\\Users\\maida\\OneDrive\\Desktop\\movie.txt", "w"); 
 
    if (fp == NULL) { 
        printf("Unable to open file\n"); 
        return 1; 
    } 
 
    fprintf(fp, "100\n"); 
    fprintf(fp, "102\n"); 
    fprintf(fp, "103\n"); 
 
    fclose(fp); 
    printf("random\n"); 
    return 0; 
}