#include <stdio.h>
#include <stdbool.h>
#define max 5 

int top = -1;
 
 bool isFull();
 bool isEmpty();
 void push(int arr[], int val);
 int pop(int arr[]);
int peek(int arr[]);
void push (int arr[], int val){
if(isFull()){
   printf("Overflow");
   return;
}
top++;
arr[top]=val;
}
int pop(int arr[]){
 if (isEmpty()){
 printf("Underflow");
 return -1;
 }
 int temp=arr[top];
 top--;
 return temp;
}
int peek(int arr[]){
if(isEmpty()){
  printf("Underflow");
return -1;
}
return arr[top];
}
bool isFull(){
  return top>=max-1;
}
bool isEmpty(){
  return top<0;
}

int main(){
  int arr[max];
push(arr,10);
  push(arr,20);
printf("Top element is %d\n",peek(arr));
  printf("Popped element is%d\n",pop(arr));
  printf("Popped element is%d\n",pop(arr));
  printf("Popped element is%d\n",pop(arr));

  return 0;
}
