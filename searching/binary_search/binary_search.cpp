#include<iostream.h>
#include<conio.h>
#include<stdlib.h>

void setarray(int a[],int n)
{
	int i;

	for(i=0;i<n;i++)
	{
		cout<<"\nEnter the value a=>",i;
		cin>>a[i];
	}
}

void printarray(int a[],int n)
{
	int i;

	for(i=0;i<n;i++)
	{
		cout<<"\n Element are=>"<<a[i];
	}
}

void binaryse(int a[],int n)
{
	int x,beg=0,end=n,mid,loc=0;
	mid=int((beg+end)/2);
	cout<<"\n Enter the value=>";
	cin>>x;

	while(beg<=end && a[mid]!=x)
	{
		if(x<a[mid])
		{
			end=mid-1;
		}
		else
		{
			beg=mid+1;
		}
		mid=int((beg+end)/2);
	}

	if(a[mid]==x)
	{
		loc=mid;
		cout<<"\n Element is found "<<loc;
	}
	else
	{
		cout<<"\n Element is not found";
	}
}

void main()
{
	int c,a[50],n;
	clrscr();

	while(1)
	{
		cout<<"\n Press 1 for Setarray";
		cout<<"\n Press 2 for Printarray";
		cout<<"\n Press 3 for Binary Search";
		cout<<"\n Press 4 for Exit";
		cout<<"\nEnter the Option=>" ;
		cin>>c;

		switch(c)
		{
			case 1:
				cout<<"\nEnter limit=>";
				cin>>n;
				setarray(a,n);
				break;
			case 2:
				printarray(a,n);
				break;
			case 3:
				binaryse(a,n);
				break;
			case 4:
				exit(0);
			default:
				cout<<"\nInvalid option";
		}

		getch();
		clrscr();
	}

	getch();
}