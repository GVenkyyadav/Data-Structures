#include<stdio.h>
void printarray(int arr[],int n);
//partition function
int partition(int arr[],int low,int high){
	int pivot=arr[(low+high)/2],temp;
	while(low<=high){
		while(arr[low]<pivot){
			low++;
		}
		while(arr[high]>pivot){
			high--;
		}
		if(low<=high){
			 temp=arr[low];
			arr[low]=arr[high];
			arr[high]=temp;
			low++;
		}	high--;
	}
	    
	    return low;
	}
	//recursive quicksort function
	void quicksort(int arr[],int low,int high){
		int pi=partition(arr,low,high);
		if(low<pi-1){
		quicksort(arr,low,pi-1);
	}
    if(pi<high){
    	quicksort(arr,pi,high);
	}
}
	//primnt array
	void printarray(int arr[],int length){
		int i;
		for( i=0;i<length;i++){
			printf("%d\t",arr[i]);
		}
		printf("\n");
	}
	int main(){
		int n,arr[30],i;
		printf("enter the n numbers\n");
		scanf("%d",&n);
		printf("enter array values\n");
		for ( i=0;i<n;i++)
		{
			scanf("%d",&arr[i]);
		}
		printf("before sorting\n");
		printarray(arr,n);
		quicksort(arr,0,n-1);
		printf("\n after sorting\n");
		printarray(arr,n);
		return 0;
	}
	

