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

void bubble(int a[],int n)
{
	int i,j,temp;

	for(i=0;i<n;i++)
	{
		cout<<" Pass =>"<<i<<"\n";

		for(j=0;j<n;j++)
		{
			if(a[i] > a[j])
			{
				temp=a[i];
				a[i]=a[j];
				a[j]=temp;
			}
			cout<<"  =>"<<a[j];
		}
		cout<<"\n ";
	}

	cout<<"\nSorted array";

	for(i=0;i<n;i++)
	{
		cout<<"\n "<<a[i];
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
		cout<<"\n Press 3 for Bubble Sort";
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
				bubble(a,n);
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