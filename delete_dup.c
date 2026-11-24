#include <stdio.h>

int deletion(int arr[], int n){
    int newsize = 0;
    for(int i = 0; i < n; i++){
        int dup = 0;
        for(int j = 0; j < newsize; j++){
            if(arr[i] == arr[j]){
                dup = 1;
                break;
            }
        }
        if(!dup){
            arr[newsize++] = arr[i];
        }
    }
    return newsize;
}

int main(void){
    int arr[] = {0, 1, 3, 2, 5, 1, 1, 3, 21, 6, 1, 2, 7};
    int n = sizeof(arr)/sizeof(arr[0]);

    n = deletion(arr, n);

    for (int i = 0; i < n;i++){
        printf(" %d ", arr[i]);
    }
    return 0;
}

