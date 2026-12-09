#include <stdio.h>
#include <ctype.h>
int main(){
    FILE *fp = fopen("C:\\Users\\maida\\OneDrive\\Desktop\\college_work\\files\\para.txt", "r");
    if(fp == NULL){
        printf("Error opening file.\n");
        return 1;
    }
    int c, upper = 0, lower = 0, digit = 0, special = 0;
    while((c = fgetc(fp)) != EOF){
        if(isupper(c)){
            upper++;
        } else if(islower(c)){
            lower++;
        } else if(isdigit(c)){
            digit++;
        } else{
            special++;
        }
    }
    fclose(fp);
    printf("upper: %d\nlower: %d\ndigit: %d\nspecial: %d\n", upper, lower, digit, special);

}