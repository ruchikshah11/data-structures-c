#include<iostream.h>
#include<conio.h>
#include<stdlib.h>
#define n 10

/*
Write a menu drivn program for inserion &deletion of Circular queue
*/

int i,a[n],item,f=-1,r=-1,no;

void cinq()
{
  cout<<"\n Enter Item=>";
  cin>>item;

  if(r==n)
  {
	r=0;
  }
  else
  {
	r=r+1;
  }
  if(f==r)
  {
	cout<<"\n Queue Is Full";
  }
  a[r]=item;
  if(f==-1)
  {
	f=0;
  }
}

void cdeq()
{
  if(f==-1)
  {
	cout<<"\n Queue Is Empty";
  }
	item=a[f];
  if(f==r)
  {
	f=r=-1;
  }
  if(f==n)
  {
	f=0;
  }
  else
  {
	f=f+1;
  }
  cout<<"\n \n Removed item is==>"<<item;
}

void display()
{
 for(i=f;i<=r;i++)
 {
	if(f==-1)
	{
		cout<<"\t Queue Is Empty\n";
	}
	else
	{
		cout<<"\t"<<a[i]<<"\n";
	}
 }
}

void update()
{
  cout<<"\n Enter Item=>";
  cin>>item;

  cout<<"\n Enter item Which You Want To Change==>";
  cin>>no;

  for(i=f;i<=r;i++)
  {
	if(a[i]==item)
	{
		a[i]=no;
	}
  }
}

void search()
{
 cout<<"\n Enter Item==>";
 cin>>item;

 for(i=f;i<=r;i++)
 {
	if(a[i]==item)
	{
		cout<<"\n Item==>"<<item;
		cout<<"\n Location==>"<<i;
	}
 }
}


void main()
{
	clrscr();
	int ch;

	do
	{
		cout<<"\n \n Enter [1] for Circular Insert Queue";
		cout<<"\n Enter [2] for Circular Delete Queue";
		cout<<"\n Enter [3] for Display Queue";
		cout<<"\n Enter [4] for Update Queue";
		cout<<"\n Enter [5] for Search Queue";
		cout<<"\n Enter [6] for Exit Queue";

		cout<<"\n \n Enter Your Choice==>";
		cin>>ch;

		switch(ch)
		{
			case 1:
				cinq();
				break;
			case 2:
				cdeq();
				break;
			case 3:
				display();
				break;
			case 4:
				update();
				break;
			case 5:
				search();
				break;
			case 6:
				exit(0);
				break;
			default:
				cout<<"\n Invalid option";
		}
		getch();
		clrscr();
	}while(ch!=6);
	getch();
}