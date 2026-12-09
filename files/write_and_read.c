#include <stdio.h> 
 
int main() { 
    FILE *fp = fopen("C:\\Users\\maida\\OneDrive\\Desktop\\movie.txt", "w+"); 
    int n; 
 
    if (fp == NULL) 
        return 1; 
 
    fprintf(fp, "10 20 30"); 
    rewind(fp); 
 
    while (fscanf(fp, "%d", &n) == 1) { 
        printf("%d\n", n); 
    } 
 
    fclose(fp); 
    return 0; 
} 