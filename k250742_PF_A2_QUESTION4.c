#include<stdio.h>
#define MAX 5 
int  push(int stack[], int top){
    int value;
    if(top==MAX-1){
        printf("Stack Overflow\n");
    }
    else{
        printf("Enter the value to push\n");
        scanf("%d",&value);
        top++;
        stack[top]=value;
        printf("Your value %d is pushed at position: %d now\n", value,top);
    }
    return top; 
}
int pop(int stack[], int top){
    if(top==-1){
        printf("Stack underflow\n");
    }
    else{
        printf("The value %d has been popped from top %d\n",stack[top],top);
        top--;
    }
    return top;
}
void peek(int stack[], int top){
    if(top==-1){
        printf("The stack is empty\n");

    }
    else{
        printf("The value at the position %d (top) of the stack is:%d\n",top,stack[top]);
    }
}
void display(int stack[], int top){
    if(top==-1){
        printf("The stack is empty\n");
    }
    else{
        int i;
        printf("The elements of the stack in a top to bottom order are displayed as:\n");
        for(i=top;i>=0;i--){
            printf("%d\n",stack[i]);
        }
    }
}
int main(){
    int stack[MAX];
    int top=-1;
    int choice;
    while(1){
    printf("Which of the following stack operations do you want to perform\n");
    printf("1.Stack Push\n");
    printf("2.Stack Pop\n");
    printf("3.Stack Peek\n");
    printf("4.Display Stack\n");
    printf("5. Exit Menu\n");
    scanf("%d",&choice);
    switch(choice){
        case 1: 
        top=push(stack,top);
        break;
        case 2: 
        top=pop(stack,top);
        break;
        case 3: 
        peek(stack,top);
        break;
        case 4: 
        display(stack,top);
        break;
        case 5:
        printf("Exiting menu...\n");
        return 0;
        break;
        default: 
        printf("Enter a vlaid value\n");
        break;
    }

}
return 0; 
}