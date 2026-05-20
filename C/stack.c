#include <stdio.h>
#include <stdlib.h>
#define STACK_MAX_SIZE 10


int main() {
	int op, x;
	while(1) {	
		printf("1.Push 2.Pop 3.Display 4.Is Empty 5.Peek 6.Exit\n");
		printf("Option: ");
		scanf("%d", &op);
		switch(op) {
			case 1:
				printf("element: ");
				scanf("%d", &x);
				push(x);
				break;
			case 2:
				pop();
				break;
			case 3: 
				display();
				break;
			case 4:
				isEmpty();
				break;
			case 5:
				peek();
				break;
			case 6: 
				exit(0);
		}
	}
}

#define MAX_SIZE 10;

int arr[STACK_MAX_SIZE];
 int top = -1;

void push(int element) {
 if(top>=STACK_MAX_SIZE -1){
 printf("Stack is overflow\n");
	 return;
 }
	else{
		top = top +1;
		arr[top] = element;
	printf("Successfully pushed\n");
	}
}
void pop() {
	int x;
	if(top<0){
		printf("Stack is underflow\n");

	}
	else{
		x = arr[top];
		top = top -1;
		printf("Popped value: %d\n",x);
		
	}
}
void peek(){
 int x ;
	if(top<0){
		printf("Stack is underflow\n");
	}
	else{
		x =arr[top];
		printf("Peek value: %d\n",x);
	}
}

void isEmpty(){
	
 if(top < 0){
	 printf("Stack is empty\n");
 }
	else{
		printf("Stack is not empty\n");
	}
	
}

void display() {
	
     if(top<0){
		 printf("Stack is empty\n");
	 }else{
		 printf("Elements: ");
		 for(int i=top;i>=0;i--){
			 printf("%d ",arr[i]);
		 }
		 printf("\n");
		 return ;
	 }
}
