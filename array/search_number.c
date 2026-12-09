#include <stdio.h>

int find(int n, int a[], int s){
    int k = 0, j = -1;
    for(int i = 0;i < n;i++){
        if(a[i] == s){
            j = i;
            break;
        }
    }
    if(j == -1){
        return -1;
    }
    else{return j;}
}
int main(){
    int n, s;
    printf("enter the size of the array: ");
    scanf("%d", &n);
    int a[n];
    printf("enter the elements of the array: ");
    for(int i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    printf("enter the number to search: ");
    scanf("%d", &s);
    int result = find(n, a, s);
    if(result == -1){
        printf("not found");
    }
    else{
        printf("found, index is: %d", result);
    }

}
