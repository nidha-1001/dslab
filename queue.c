#include<stdio.h>
#include<stdlib.h>
#define MAX 100
int queue[MAX];
int front=-1,rear=-1;
void enqueue(int x){
	if(rear==MAX-1){
		printf("queue overflow!\n");
		return 0;
	}
	if(front==-1){
		front=0;
	}
	rear++;
	queue[rear]=x;
	printf("%d enqueued to queue.\n",x);
}
void dequeue(){

   if(front==-1||front>rear){
	printf("queue underflow!\n");
	return;
}
printf("%d dequeued from queue.\n",queue[front]);
front++;
}
void display(){
	if(front==-1||front>rear){
		printf("queue is empty.\n");
		return;
	}
	printf("queue elements:");
	for(int i=front;i<=rear;i++){
		printf("%d",queue[i]);
	}
	printf("\n");
}
int main(){
	int choice,value;
	while(1){
		printf("\n1.enqueue\n2.dequeue\n3.display\n4.ext\n");
		printf("enter your choice:");
		scanf("%d",&choice);
		switch(choice){
case 1:                 
              printf("enter value to enqueue:");
			scanf("%d",&value);
			enqueue(value);
			break;
                        case 2:                  
			dequeue();
			break;
                        case 3:               
			display();
                        break;
                        case 4:                  
			exit(0);
			default:
			printf("invalid choice!\n");
		}
	}
return 0;	
}
