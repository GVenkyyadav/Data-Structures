#include<stdio.h>
#include<stdlib.h>
struct node{
int data;
struct node*next;
};
struct node*rear=NULL;
struct node*front=NULL;
struct node*createnode(int value){
struct node*newnode=(struct node*)malloc(sizeof(struct node));
newnode->data=value;
newnode->next=NULL;
return newnode;
}
void enqueue(){
int value;
struct node*temp,*newnode;
printf("enter data\n");
scanf("%d",&value);
newnode=createnode(value);
if(front==NULL&&rear==NULL){
front=newnode;
rear=newnode;
}
else
{
temp=front;
while(temp->next!=NULL)
{
temp=temp->next;
}
temp->next=newnode;
rear=newnode;
}
}
void dequeue(){
struct node*temp;
if(front==NULL&&rear==NULL)
printf("queue is empty\n");
else
{
temp=front;
front=front->next;
free(temp);
}
}
void display(){
struct node*temp=front;
while(temp!=NULL)
{
printf("%d->",temp->data);
temp=temp->next;
}
}
void peek(){
if(front==NULL&&rear==NULL)
printf("queue is empty\n");
else
{
printf("The top most element %d\n",front->data);
}
}
int main(){
 int choice;
 while(1){
 	printf("1.enqueue\n2.dequeue\n3.peek\n4.display\n5.exit\n");
 	printf("\n enter your choice\n");
 	scanf("%d",&choice);
switch(choice){
	case 1:enqueue();
	break;
	case 2:dequeue();
	break;
	case 3:peek();
	break;
	case 4:display();
	break;
	case 5:
		return 0;
	default:
		printf("invalid number");
	break;	
}
 }

 	
}
