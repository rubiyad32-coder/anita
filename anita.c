#include<stdio.h>
#include<stdlib.h>
struct node
{
	int info;
	struct node*link;
};
struct node*top=NULL;
void push(int item);
int pop();
int peek();
int isEmpty();
void display();
int main()
{
	int choice,item;
	while(1)
	{
		printf("1.push\n");
		printf("2.pop\n");
		printf("3.display item at the top\n");
		printf("4.display all items of the stack\n");
		printf("5.quit\n");
		printf("enter your choice:");
		scanf("%d",&choice);
		switch (choice)
		{
			case1:
				printf("enter the item for pushed:");
				scanf("%d",&item);
				push(item);
				break;
				case2:
					item=pop();
					printf("popped item is:%d\n",item);
					break;
					case3:
						printf("item at the top is:%d\n",peek());
						break;
						case4:
							display();
							break;
							case5:
								exit(1);
								default:
									printf("wrong choice\n");
		}
	}
}
  void push(int item)
  {
	struct node*temp;
	temp=(struct node*)malloc(sizeof(struct node));
	if (temp==NULL)
	{
		printf("stack overflow\n");
		return;
	}
	temp->info=item;
	temp->link=top;
	top=temp;
}
int pop()
{
	struct node*temp;
	int item;
	if(isEmpty())
	{
		printf("stack underflow\n");
		exit(1);
	}
	temp=top;
	item=temp->info;
	top=top->link;
	free(temp);
	return item;
}
int peek()
{
	if(isEmpty())
	{
		printf("stack underflow\n");
		exit(1);
		{
			return top->info;
		}
		int isEmpty()
		{
			return(top==NULL);
		}
		void display()
		{
			struct node*ptr;
			if(isEmpty())
			{
				printf("stack is empty\n");
				return;
			}
			printf("stack elements:\n");
			ptr=top;
			while(ptr!=NULL)
			{
				printf("%d\n",ptr->info);
				ptr=ptr->link;
			}
		
		}
		//end of the program
	
