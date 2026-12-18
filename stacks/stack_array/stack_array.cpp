#include<iostream.h>
#include<conio.h>
#include<stdlib.h>
#define n 5


int stack[n],top=-1;

void push()
{
	int data;

	if(top==n-1)
	{
		cout<<"\n Stack Is Full";
	}
	else
	{
		cout<<"\n Enter Value==>";
		cin>>data;
		top++;
		stack[top]=data;
	}
}

void pop()
{
	int data;

	if(top==-1)
	{
		cout<<"\n Stack Is Empty";
	}
	else
	{
		data=stack[top];
		top--;

		cout<<"\n Data Is Deleted=>";
		cin>>data;
	}
}

void display()
{
	int i;

	if(top==-1)
	{
		cout<<"\n Stack Is Empty";
	}

	else
	{
		for(i=top;i>=0;i--)
		{
			cout<<"\t"<<stack[i];
		}
	}
}

void main()
{
	clrscr();
	int ch;

	do
	{
	 cout<<"\n\n  Enter [1] for Push";
	 cout<<"\n  Enter [2] for Pop ";
	 cout<<"\n  Enter [3] for Display";
	 cout<<"\n  Enter [4] for Exit";

	 cout<<"\n \n Enter Choice==>";
	 cin>>ch;

	 switch(ch)
	 {
		case 1:
			push();
			break;
		case 2:
			pop();
			break;
		case 3:
			display();
			break;
		case 4:
			exit(0);
			break;
		default:
			cout<<"\n Invalid option";
	 }
	 getch();
	 clrscr();
	}while(ch!=4);
	getch();
}

