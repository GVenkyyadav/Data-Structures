#include<stdio.h>
int main(){
	int arr[30],n,i,j,temp;
	printf("Enter array size\n");
	scanf("%d",&n);
	printf("Enter array values\n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
   printf("Before Sorting\n");
   for(i=0;i<n;i++){
   	printf("%d\t",arr[i]);
   }
   for(i=0;i<n;i++){
   	for(j=i;j>0;j--){
   		if(arr[j]<arr[j-1]){
   			temp=arr[j];
   			arr[j]=arr[j-1];
   			arr[j-1]=temp;
		   }
	   }
   }
   printf("\n After Sorting\n");
   for(i=0;i<n;i++){
   	printf("%d\t",arr[i]);
   }
return 0;
}
