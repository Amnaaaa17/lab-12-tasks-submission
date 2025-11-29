#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    int n;
    printf("Enter number of strings: ");
    scanf("%d", &n);

    char **str = malloc(n * sizeof(char*));
    if(str == NULL){
        printf("Memory allocation failed!\n");
        return 1;
    }

    for(int i = 0; i < n; i++){
        int len;
        printf("Enter length of string %d: ", i+1);
        scanf("%d", &len);

        str[i] = malloc((len + 1) * sizeof(char));
        if(str[i] == NULL){
            printf("Memory allocation failed!\n");
            return 1;
        }

        printf("Enter string %d: ", i+1);
        scanf("%s", str[i]);
    }
    char *temp;
    for(int i = 0; i < n-1; i++){
        for(int j = i+1; j < n; j++){
            if(strcmp(str[i], str[j]) > 0){
                temp = str[i];
                str[i] = str[j];
                str[j] = temp;
            }
        }
    }
    printf("\nSorted strings:\n");
    for(int i = 0; i < n; i++){
        printf("%s\n", str[i]);
    }
    for(int i = 0; i < n; i++)
        free(str[i]);
    free(str);

    return 0;
}

