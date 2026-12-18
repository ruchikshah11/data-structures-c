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

void insertion(int a[],int n)
{
	int i,k,j,temp,pos;

	for(k=1;k<n;k++)
	{
		temp=a[k];
		j=k-1;

		while(temp<a[j] && j>=0)
		{
			a[j+1]=a[j];
			j=j-1;
		}
		a[j+1]=temp;


		cout<<"\nPass =>"<<k<<endl;

		cout<<"\nSorted array";

		for(i=0;i<n;i++)
		{
			cout<<" "<<a[i];
		}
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
		cout<<"\n Press 3 for Insertion Sort";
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
				insertion(a,n);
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