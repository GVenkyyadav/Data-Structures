#include<stdio.h>
#include<string.h>
void integer(){
			int n,key,i,found=0;
			printf("Enter number of elements:");
			scanf("%d",&n);
			 int arr[n];
			 printf("Enter %d integers:\n",n);
			 for(i=0;i<n;i++){
			 scanf("%d",&arr[i]);
		}
			 printf("Enter integer to search:");
			 scanf("%d",&key);{
			 	for(i=0;i<n;i++){
			  	   if(arr[i]==key)
                     {
					  found=1;
	      			  break;
	      		}
			}
	if (found)
	  printf("Integer found at position %d\n",i+1);
	else
	  printf("Integer not found.\n");
	}
void  float_search()
{		
int n,i,found=0;
	float key;
	float arr[n];
		printf("Enter number of elements:");
		scanf("%d",&n);
		printf("Enter %d float values:\n",n);
		for(i=0;i<n;i++){
		scanf("%f",&arr[i]);
     }
     printf("Enter key value\n");
     	scanf("%f",&key);
		for(i=0;i<n;i++){
			if(arr[i]==key){
				found=1;	
				break;	
			}
	}
	if(found)
	  printf("Float value found at position %d\n",i+1);
	else
	  printf("Float value not found.\n");	
}
void character()
{
  int n,i,found=0;
  char arr[100],key;
  
  printf("Enter number of characters:");
  scanf("%d",&n);
  
  printf("Enter characters:\n",n);
  for(i=0;i<n;i++)
  scanf(" %c",&arr[i]);      //space before %c is importent
  
  printf("Enter character to search:");
  scanf("%c",&key);
  
  for(i=0;i<n;i++){
  	if(arr[i]==key){
  		found=1;
  		break; 		
	  }
  }
  if(found)
  printf("character found at position%d\n",i+1);
  else
  printf("chracter not found.\n");
}
void string()
{
	int n,i,found=0;
	char arr[100][100],key[100];
	 printf("Enter number of strings:");
	 scanf("%d",&n);
	  printf("Enter string:\n",n);
  for(i=0;i<n;i++)
  scanf("%s",arr[i]);      //space before %c is importent
  
  printf("Enter string to search:");
  scanf("%s",key);
  
  for(i=0;i<n;i++){
  	if(strcmp(arr[i],key)==0){
  		found=1;
  		break;
  	}
}
if(found)
  printf("String found at position%d\n",i+1);
else
   printf("String not found.\n");
}
int main()
{
	int choice;
while(1)
{
	printf("choose data type for linear search:\n");
	printf("1.integer\n");
	printf("2.float\n");
	printf("3.charachter\n");
	printf("4.string\n");
	printf("enter your choice:");
	scanf("%d",&choice);
	
	switch(choice){
	 case 1:
	 	integer();
	 	break;
	
	case 2:
		float_search();
		break;
    case 3:
        character();
        break;
   case 4:
	string();
	break;
    case 5:
		return 0;
   default:
	printf("Invalid choice!\n");
}
}
return 0;
}





	 
