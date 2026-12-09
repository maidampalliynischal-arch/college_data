#include <stdio.h> 
 
int main() { 
    FILE *fp = fopen("C:\\Users\\maida\\OneDrive\\Desktop\\movie.txt", "a"); 
    if (fp == NULL) 
        return 1; 
 
    fprintf(fp, "104 Anil 90\n"); 
    fclose(fp); 
    return 0; 
} 