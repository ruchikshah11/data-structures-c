//Write a Menu Deriven Programe for Insertion and Deletion of Queue using Linked List
#include<iostream.h>
#include<conio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
}
*F=NULL,*R=NULL;
int f=-1,r=-1,item;
void enq()
{
	struct node *newnode;
	newnode=new(node);
	cout<<"Enter Item";
	cin>>item;
	newnode -> data=item;
	newnode -> next=NULL;
	r++;
	if(F==NULL)
	{
		F=R=newnode;
		f++;
	}
	else
	{
		R->next=newnode;
		R=newnode;
	}

}
void deq()
{
	struct node *temp;
	if(F==NULL)
	cout<<"Queue is Empty";
	else
	cout<<"\n Removed item is :- "<<F->data;
	if(f<r)
	{
		temp=F;
		F=F->next;
		f=f+1;
		free(temp);
	}
	else if(f==r)
	{
		f=r=-1;
		F=R=NULL;
	}
}
void display()
{
	int i=0;
	struct node *temp;
	temp=F;
	if(R==NULL)
	{
		cout<<"Queue is Empty";
	}
	else
	{
		cout<<"Queue Elements Are :-  \n\n";
		while(temp!=NULL)
		{
			cout<<"\t"<<temp->data<<endl;
			temp=temp->next;
			i++;
		}
		cout<<"\t\n F = "<<f<<endl<<"R = "<<r;
	}
}

void main()
{
	int ch;
	clrscr();
	do
	{
		cout<<"\n\nEnter Your Choice :-\n\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit";
		cin>>ch;
		switch(ch)
		{
			case 1:enq();
			break;
			case 2:deq();
			break;
			case 3:display();
			break;
			case 4:exit(0);
			break;
		}
	getch();
	clrscr();
	}while(ch!=4);
	getch();
}
