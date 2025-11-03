#include <stdio.h>
// stack push operation
int stack[5], top = -1;
 
void push() {
    int item;
    if (top<4){
        printf("Enter the number to be inserted");
        scanf("%d",&item);
        top = top + 1;
        stack [top] = item;
    } 
       else {
        printf("stack overflow\n");

     }
}   
       
    // stack pop operation 
void pop() {
    int item;
    if (top>=0) {
        item = stack[top];
        top = top - 1;
      printf("Deleted number is: %d\n", item);
    }
      else {
        printf("Stack is empty\n");
      }
}
int main() {
    pop();
    return 0;

  }

        