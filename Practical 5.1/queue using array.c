#include<stdio.h>
#define size 5
struct Queue{
    int que[size];
    int front;
    int rear;
}Q;
void insert (int value){
    if(Q.rear >= size - 1)
        printf("q full.");
    //if(Q.front == -1)
      //  Q.front++;
    Q.que[++Q.rear] = value;
    
    
}
void delete(){
   printf("\nthe popped value is %d",Q.que[Q.front++]); 
}
void display(){
    for(int i=0 ; i<size; i++)
        printf("%d->",Q.que[i]);
}
int main(){
    Q.front = 0,Q.rear = -1;
    insert(10);
    insert(20);
    insert(30);
    display();
    delete();
    return 0;
}
