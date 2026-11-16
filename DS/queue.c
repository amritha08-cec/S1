#include<stdio.h>
#define MAX 5
int queue[MAX];
int front=-1 ,rear=-1;
//enqueue using argument passing
void enqueue(int item)
{
if(rear==MAX-1)
{ printf("\n overflow! \n");
}
else
{if (front==-1)
front=0;
rear++;
queue[rear]=item;
printf("%d insert into the queue: \n",item);
}
}
//dequeue
void dequeue()
{if(front==-1||front>rear)
{
printf("Queue underflow!\n");
}
else{
printf("delete element is %d \n",queue[front]);
if(front== rear)
{
front=rear=-1;
}
else
{
front++;
}}}
//display
void display()
{
int i;
if (front==-1)
{
printf("queue is empty \n");
}else
{ 
printf("Queue elements are :");
for (i=front;i<=rear;i++)
{
printf("%d",queue[i]);
}
printf("\n");
}}
//peek
void peek()
{
if(front==-1)
{ printf("queue is empty \n");
}
else
{
printf("front element is%d\n",queue[front]);
}}
int main()
{
int choice,item;
do
{
printf("\n--Queue Operation---\n");
printf("1.enqueue\n");
printf("2.dqueue\n");
printf("3.dislay\n");
printf("4.peek\n");
printf("5.exit\n");
printf("Enter your choice:");
scanf("%d",&choice);
switch(choice)
{
case 1:printf("Enter the element:  ");
scanf("%d",&item);
enqueue(item);
//Argument passing
break;
case 2:
dequeue();
break;
case 3:
display();
break;
case 4:
peek();
break;
case 5:
printf("program exit\n");
break;
default:
printf("invalid choice \n");
}}
while(choice!=5);
return 0;
}
