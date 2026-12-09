#include <stdio.h>
int main(void){
int arr[] = {18 ,6 ,11 ,3 ,15};
int n = sizeof(arr)/sizeof(arr[0]);
int minIndex, temp;
int comparison = 0,passes = 0, swaps = 0;
printf("original");
for(int i = 0;i < n - 1;i++){
	minIndex = i;
    for(int k = 0;k < n;k++){
        printf(" %d ", arr[k]);
    }
    printf("\n");
	for(int j = i + 1;j < n;j++){
		if(arr[j] < arr[minIndex]){
			minIndex = j;
            comparison++;
        }
    }
    printf("minIndex = %d\n", minIndex);
	if(minIndex != i){
		temp = arr[i];
		arr[i] = arr[minIndex];
		arr[minIndex] = temp;
        swaps++;
	}
    passes++;
}

for(int i = 0;i < n;i++){
    printf(" %d ", arr[i]);
}
printf("\n");
printf("comparisions: %d \n", comparison);
printf("passes: %d \n", passes);
printf("swaps: %d \n", swaps);
}