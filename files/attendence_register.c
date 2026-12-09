#include <stdio.h>
int main(){
    int choice, roll, r;
    char status, st;
    while(1){
    printf("\n1. Add record\n2. Display records\n3. Search roll number\n4. Exit\nChoice: ");
    if(scanf("%d", &choice) != 1){
        printf("Invalid input. Please enter a number.\n");
        return 1; 
    }
    if(choice == 1){
        FILE *fp = fopen("records.txt", "a");
        if(fp == NULL){
            printf("Error opening file.\n");
            return 1; 
        }
        printf("Enter roll number, status: ");
        scanf("%d %c", &roll, &status);
        fprintf(fp, "%d %c\n", roll, status);
        fclose(fp);
    }
    else if(choice == 2){
        FILE *fp = fopen("records.txt", "r");
        if(fp == NULL){
            printf("Error opening file.\n");
            return 1; 
        }
        printf("Roll Number\tStatus\n");
        while(fscanf(fp, "%d %c", &roll, &status) == 2){
            printf("%d\t\t%c\n", roll, status);
        }
        fclose(fp);
    }
    else if(choice == 3){
        FILE *fp = fopen("records.txt", "r");
        if(fp == NULL){
            printf("Error opening file.\n");
            return 1;
        }
        printf("Enter roll number to search: ");
        if(scanf("%d", &r) != 1){
            printf("Invalid input. Please enter a number.\n");
            fclose(fp);
            return 1; 
        }
        else{
            int found = 0;
            while(fscanf(fp, "%d %c", &roll, &status) == 2){
                if(roll == r){
                    printf("Record found: Roll Number: %d, Status: %c\n", roll, status);
                    found = 1;
                    break;
                }
            }
            if(!found){
                printf("Record not found.\n");
            }
            fclose(fp);
        }
    }
    else if(choice == 4){
        printf("thanks for visiting\n");
        return 0;
    }
}
    
}