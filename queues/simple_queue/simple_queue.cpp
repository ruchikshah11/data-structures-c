#include<iostream.h>
#include<conio.h>
#include<stdlib.h>
#define n 50

/*
Write a menu drivn program for inserion &deletion of Simple queue
*/

int i,a[n],item,f=-1,r=-1,no;

void inq()
{
  cout<<"\n Enter Item=>";
  cin>>item;

  if(r==n)
  {
	cout<<"Queue Is Full";
  }
  else if(r==-1&&f==-1)
  {
	f=0;
  }
  r++;
  a[r]=item;
}

void deq()
{
  if(f==-1)
  {
	cout<<"\n Queue Is Empty";
  }
  else
  {
	item=a[f];
  }
  if(f==r)
  {
	r=f=-1;
  }
  else
  {
	f++;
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
		cout<<"\n \n Enter [1] for Insert Queue";
		cout<<"\n Enter [2] for Delete Queue";
		cout<<"\n Enter [3] for Display Queue";
		cout<<"\n Enter [4] for Update Queue";
		cout<<"\n Enter [5] for Search Queue";
		cout<<"\n Enter [6] for Exit Queue";

		cout<<"\n \n Enter Your Choice==>";
		cin>>ch;

		switch(ch)
		{
			case 1:
				inq();
				break;
			case 2:
				deq();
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