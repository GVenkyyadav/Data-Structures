#include<stdio.h>
#include<conio.h>
struct Node{
	int data;
  struct Node*left,*right;
};
   struct Node*root=NULL;
struct Node*createNode(int value){
	struct Node *newNode=(struct Node*)malloc(sizeof(struct Node));
	newNode->data=value;
	newNode->right=NULL;
	newNode->left=NULL;
	return newNode;
}
	void insert(struct Node*root1,int value){
		if(root==NULL){
			root=createNode(value);
			return;
		} 
        if(value<root1->data){
         	if(root1->left==NULL)
	    {
	      	root1->left=createNode(value);
		
     	}

        else{
	       insert(root1->left,value);
	
       }
    }   
else{
if(root1->data<value){
	if(root1->right==NULL){
		 root1->right=createNode(value)
     }

else{
	insert(root1->right,value);
	
  }
}
}
//pre order traversal
void preorder(struct Node*root2){
	if(root2!=NULL){
		print("%d",root->data);
		preorder(root->left);
		preorder(root->right);
		
	}
}
//search
int search(struct Node*root2,int value){
	if(root==NULL)
	return 0;
	if(root2->data==value)
	return 0;
	else if(value<root2->data)
	return search(root2->left,value);
	else
	return search(root2->right,value);
	
}
//main function
int main()
{
	struct int choice,value;
	while(1){
		printf("1.insert\n2.delete\n3.search\n4.preorder traversal\n5.exit");
		printf("enter your choice\n");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("enter value of insert\n");
				scanf("%d",&value);
				insert(root,value);
				break;
		
			case 2:
				printf("searching value\n");
				scanf("%d",&value);
				if(search(root,value)){
					printf("values found\n");
				}
				else{
					printf("value not found\n");
				}
				break;
			case 3:
				preorder();
				break;
			case 4:
				return 0;
			defalut:
				printf("invalid choice\n");
				break;
				
		}
	}
}
