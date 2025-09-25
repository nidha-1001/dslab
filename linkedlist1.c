#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node*next;
};
struct node* create node(int data){
	struct node*n=
		malloc(size of(struct node));
	n->data=data;
	n->next=null;
	return n:
}
void insert atbeginning(struct node*head,int data){
	struct node*n=
		create node(data);
	*head=n;
}
void insertAtEnd(struct node**head,int data){
	struct node*n=
		create node(data);
	if(!*head){*head=n;return;}
	struct node*temp=*head;
	while(temp->next)temp=temp->next;
	temp->next=n;
}
void deleteNode(struct node** head,int key){
	struct node*temp=*head,*prev-null;
	while(temp&&temp->data!=key){prev=temp;temp->
		next;}
	if(!temp)return;
	if(!prev)*head=temp->next;
	free(temp);
}
void printlist(struct node*head){
	for(;head;head=head->next)
		printf(%d->",head->data);
	printf("null\n");
}
int main(){
	struct node?*head-null;
	int ch,val;
	while(1){
		printf("\n1.insert beg 2.insret end 3.delete 4.display 5.exit\n choice:");
		scanf("%d",&ch);
		if(ch==5)break;
		if(ch==1||ch==2){
			printf("value:");scanf("%d",&val);
			(ch==1)?
				insertatbeginning(&head,val);
			insertatend(&head,val);
		}else if(ch==3){
			printf("delete value:");
			scanf("%d",&val);
			deletenode(&head,val);
		}else if(ch==4)
			printlist(head);
	}
	return 0;
}
