#include <stdio.h>
int main(){
    char str[100];
    char vowels[] = "aeiou";
    int length = 1;
    printf("enter a sentence or a string: ");
    scanf("%[^\n]", str);
    for(int i = 0;str[i] != '\0';i++){
        length++;
    }
    for(int i = 0;str[i] != '\0';i++){
        for(int j = 0;vowels[j] != '\0';j++){
            if(str[i] == vowels[j]){
                for(int k = i + 1;k < length;k++){
                    str[k-1] = str[k];
                }
            length--;
            break;
            }
        }
    }


    for(int i = 0;i < length;i++){
        printf("%c", str[i]);
    }
    return 0;
}