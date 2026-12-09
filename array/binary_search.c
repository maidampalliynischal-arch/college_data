#include<stdio.h>
int main(){
    int a[] = {4, 5, 92, 95, 72, 21, 14, 36, 45, 203, 3, 64, 23, 35, 43, 65, 64, 16, 423, 12, 34};
    int n = sizeof(a)/sizeof(a[0]);
    int key;
    printf("Enter the element to search: ");
    scanf("%d", &key);
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
    int low = 0, high = n-1, pos = -1;
    while(low <= high){
        int mid = (low + high)/2;
        if(a[mid] == key){
            pos = mid;
            break;
        }
        else if(a[mid] < key){
            low = mid +1;
        }
        else{
            high = mid -1;
        }
    }
    if(pos != -1){
        printf("Element found at index: %d", pos);
    }
    else{
        printf("Element not found");
    }
}