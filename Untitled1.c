#include<stdio.h>
#include<stdlib.h>

int main(){
	int n,i;
	printf("Enter the size of array : ");
	scanf("%d",&n);
	int *arr=(int *)malloc(sizeof(int)*n);
	if(arr==NULL){
		printf("Memory allocation Failed");
	}
		else{
			for(i=0;i<n;i++){
					arr[i]=i+5;
					
					printf("The value At Index %d is %d\n",i+1,arr[i]);
					
					
			}
}
	arr=(int *)realloc(arr,10*sizeof(int));
	if(arr==NULL){
		printf("Reallocation Failed");
		
	}
	else{
		printf("Reallocation Done Successfully\n");
		for(i=0;i<15;i++){
			arr[i]=i+10;
			printf("The value At Index %d is %d\n",i+1,arr[i]);
		}
	}
			
			
		
	
}
