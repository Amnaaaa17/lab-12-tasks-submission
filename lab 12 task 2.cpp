#include<stdio.h>
#include<stdlib.h>
int main(){
	int n;
	printf("\n enter initial size of array: ");
	scanf("%d", &n);
	int *arr= malloc(n*sizeof(int));
	if(arr==NULL){
		printf("\nmemory allocation failde");
		return 1;
	}
	printf("\n enter %d elements: ", n);
	for(int i =0;i<n;i++){
		scanf("%d", &arr[i]);
	}
	
	arr=realloc(arr, 2*n*sizeof(int));
	if(arr==NULL){
		printf("\nmemory reallocation failde");
		return 1;
	}
	printf("\n enter %d elements: ", n);
	for(int i =0;i<2*n;i++){
		scanf("%d", &arr[i]);
	}
	
	printf("\n updated array: ");
	for(int i =0;i<2*n;i++){
		printf("%d", arr[i]);
	}
	printf("\n");
	
	free(arr);
	
}
