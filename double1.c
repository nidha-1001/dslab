#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node*prev;
	struct node*next;
};
struct node*createnode(int data);
struct node*newNode=(struct node*)malloc(size of(struct node));
newnode->data=data;
newnode->prev=prev;
newnode->next=null;
return newnode;
}
void insertatbeginning(struct node**head,int data){

