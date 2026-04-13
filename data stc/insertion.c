#include<stdio.h>
//#include<conio.h>
void main(){
	int n,arr[20],temp,i,j;
	printf("enter no of elements:\n");
	scanf("%d",&n);
	printf("enter %d element:\n",n);
	for(i=0;i<n;i++)
	{
	scanf("%d",&arr[i]);
	}
	printf(" Before sorting array:\n");
	for(i=0;i<n;i++){
		printf("%d\t",arr[i]);
	}
     for(i=1;i<n;i++){
     	for(j=1;j>0;j--){
     		if(arr[j]<arr[j-1]){
     			temp=arr[j];
     			arr[j]=arr[j-1];
     			arr[j-1]=temp;
     			
			 }
		 }
	 }
	printf("\nsorted array:\n");
	for(i=0;i<n;i++){
		printf("%d\t",arr[i]);
	}
}		
			
				   
	
