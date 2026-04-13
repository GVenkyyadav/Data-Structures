#include<stdio.h>
//function to sort array(bubble sort)
void sort(int a[],int n){
int i,j,temp;
for(i=0;i<n-1;i++){
	for(j=0;j<n-1;j++){
		if(a[j]>a[j+1]){
			temp=a[j];
			a[j+1]=temp;
			
		}
	}
}
}


//function for binary search
int binarysearch(int a[],int n,int key){
	int low=0,high=n-1,mid;
	
	while(low<=high){
	mid-(low+high)/2;
	 
	 if(a[mid]==key)
	 return mid;
	 else if(a[mid]<key)
	 low=mid+1;
	 else
	   high=mid-1;
	   
}
  return-1;
  	
}

int mainn(){
	int n,i,key,result;
	int a[100];
	
	printf("enter number of elements:");
	scanf("%d",&n);
	
}
