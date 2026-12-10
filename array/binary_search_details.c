#include <stdio.h>
int main(){
    int a[] = {0, 1, 2, 2, 2, 3, 11, 19, 26};
    int n = sizeof(a)/sizeof(a[0]);
    int key, first=0, last=0;
    printf("enter the value to search: ");
    scanf("%d", &key);
    int low = 0,high = n - 1,pos = -1;
    while(low <= high){
        int mid = (low+high)/2;
        if(a[mid] == key){
            pos = mid;
            first = mid;
            while(first > 0 && a[first-1] == key){
                first--;
            }
            last = mid;
            while(last < n-1 && a[last+1] == key){
                last++;
            }
            printf("found, position is: %d\n", pos);
            printf("first occurence: %d\n", first);
            printf("last occurence: %d\n", last);
            printf("repitation: %d\n", last - first + 1);

            break;

        }
        else if(a[mid] < key){
            low = mid +1;
            
        }
        else{
            high = mid -1;
            
        }
    }
    if(pos == -1){
        printf("not found");
    }
    
}
    
    
    
