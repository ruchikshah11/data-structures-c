//Write a Menu Driven Program on Operation of Stack using Linked List.
#include<iostream.h>
#include<stdlib.h>
#include<conio.h>

struct node
{
	int data;
	struct node *next;
}
*Top=NULL ;
int top=-1,i;


void push()
{
	struct node *newnode;
	int item;
	newnode=new(node);
	cout<<"Enter item :- ";
	cin>>item;
	newnode->data=item;
	newnode->next=Top;
	Top=newnode;
	top++;
}
void display()
{
	struct node *temp; temp=Top;
	if(Top==NULL) cout<<"Stack is Empty";
	else
	{
	    cout<<"\n Stack Element are :- \n";
	    while(temp !=NULL)
	    {
		for(i=top;i>=0;i--)
		{
			cout<<"\t"<<temp->data<<"\n";
			temp=temp->next;
		}
	    }
	    cout<<"\n Top = "<<top<<"\n\n";
	}
}
void pop()
{
	struct node *temp;
	if(Top==NULL)
	cout<<"Stack is Empty";
	else
	{
		temp=Top;
		cout<<"\n Poped Elment is :- "<<Top->data<<"\n\n";
		Top=Top->next;
		free(temp);
	}
	top--;
	cout<<"\n Top= "<<top<<"\n\n";
}
void main()
{
	int ch;
	clrscr();
	do
	{
		cout<<"\n\nEnter Your Choice\n";
		cout<<"1.Push\n2.Pop\n3.Status\n4.Display\n5.Exit";
		cin>>ch;
		switch(ch)
		{
			case 1:push();
			break;
			case 2:pop();
			break;
			case 3:display();
			break;
			case 4:exit(0);
			break;
		}
	getch();
	clrscr();
	}    while(ch!=4);
}