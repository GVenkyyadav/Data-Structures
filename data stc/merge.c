#include<stdio.h>
void merge(int arr[],int start,int mid,int end){

    int len1=mid-start+1;
    int len2=end-mid;
    int leftarr[len1],right[len2];
    int i,j,k;
    for(i=0;i<len1;i++)
    {
    	leftarr[i]=arr[start+i];
    }
    for(j=0;j<len2;j++){
	right[j]=arr[mid+1+j];
	}
	i=0;
	j=0;
	k=start;
	while(i<len1&&j<len2)
	{
		if(leftarr[j]<=right[j])
		{
			arr[k]=leftarr[i];
			i++;
       	}
     	else{
	    arr[k]=right[j];
	    j++;
    }

k++;
}
 while(i<len1)
 {
 	arr[k]=leftarr[i];
	 i++;
	 k++;
}

while(j<len2)
{
	arr[k]=right[j];
	j++;
	k++;
	}
}
void mergesort(int arr[],int start,int end)
{
	int mid;
	if(start<end){
		mid=(start+end)/2;
	mergesort(arr,start,mid);
	mergesort(arr,mid+1,end);
	merge(arr,start,mid,end);
	
	}
}
void main()
{
	int arr[20],n,i;
	printf("enter no of elements\n");
	scanf("%d",&n);
	printf("enter array values\n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	printf("before sorting\n");
	for(i=0;i<n;i++){
	     printf("%d\t",arr[i]);
		 }
	mergesort(arr,0,n-1);
	printf("\narray values after sorting\n");
	for(i=0;i<n;i++){
	     printf("%d\t",arr[i]);
		 }
}


	
	
