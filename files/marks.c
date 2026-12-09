#include <stdio.h>
int main(){
    FILE *fp = fopen("marks.txt", "w");
    if(fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    int m;
    printf("Enter marks (enter -1 to stop):\n");
    while(1) {
        scanf("%d", &m);
        if(m == -1) {
            break;
        }
        fprintf(fp, "%d\n", m);
    }
    fclose(fp);

    fp = fopen("marks.txt", "r");
    if(fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    int sum = 0, count = 0;
    while(fscanf(fp, "%d", &m) != EOF){
        sum += m;
        count++;
    }
    fclose(fp);
    printf("sum: %d\n avg: %f", sum, (float)sum / count);
}