#include<stdio.h>
void heapify (int arr[],int n,int i){
	int largest=i;
	int li=2*i+1;//left child
	int ri=2*i+2;//right child
if(li<n&&arr[li]>arr[largest])
  largest=li;
if(ri<n&&arr[ri]>arr[largest])
  largest=ri;
if(largest!=i){
	int temp=arr[i];
	arr[i]=arr[largest];
	arr[largest]=temp;
heapify(arr,n,largest);
  }
}
void heapsort(int arr[],int n){
	int i;
	//build max heap
	for(i=n/2-1;i>=0;i--)
	heapify(arr,n,i);
	//extract elements
	for(i=n-1;i>0;i--){
		int temp=arr[0];
		arr[0]=arr[i];
		arr[i]=temp;
		heapify(arr,i,0);
		
	}
}
void printarray(int arr[],int n){
	int i;
	for(i=0;i<n;i++)
	printf("%d\n",arr[i]);
	
}
int main(){
	int n,arr[30],i;
	printf("enter the n numbers\n");
	scanf("%d\n",&n);
	printf("enter array values\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("before sorting\n");
	printarray(arr,n);
	heapsort(arr,n);
	
	printf("after sorting\n");
	printarray(arr,n);
	 return 0;
}
