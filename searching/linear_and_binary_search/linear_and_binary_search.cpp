//WRITE A PROGRAM FOR LINEAR SEARCH AND BINARY SEARCH.

#include<iostream.h>
#include<conio.h>
#include<stdlib.h>
#define n 10
int a[n],item,i,m,l,h,mid,j;

void lsearch()
{
	cout<<"Enter the Item which you want to search :-  ";
	cin>>item;
	for(i=0;i<m;i++)
	{
		if(item==a[i])
		{
			cout<<"Item is found:-\nItem:-"<<item<<"\tLocation:-"<<i;
			break;
		}
	}
	if(i==n)
	{
		cout<<"Item is not Found ";
	}
}
void bsearch()
{
	cout<<"Enter the item which you want to Search :-  ";
	cin>>item;
	for(i=0;i<m;i++)
	{
		for(j=i;j<m;j++)
		{
			if(a[i]>a[j])
			{
			int temp=a[i];
			a[i]=a[j];
			a[j]=temp;
			}
		}
	}
	for(i=0;i<m;i++)
	{
		cout<<"\n"<<a[i];
	}
	l=0;
	h=m-1;
	mid=(l+h)/2;
	while(item !=a[mid] && l<=h)
	{
		if(item>a[mid])
		l=mid+1;
		else
		{
			h=mid-1;
		}
		mid=(l+h)/2;
	}
	if(item==a[mid])
	{
		cout<<"Item found \n Item:-"<<item<<"\tPosition:-"<<mid;
	}
	if(l>h)
	{
		cout<<"Item is Not found ";
	}

}
void main()
{
	int ch;
	clrscr();
	cout<<"Enter the Limit of the Array :- ";
	cin>>m;
	for(i=0;i<m;i++)
	{
		cout<<"a["<<i<<"] = ";
		cin>>a[i];
	}
	do
	{
		cout<<"\nEnter Your Choice\n 1. Leaner Search\n 2. Binary Search\n 3. Exit";
		cin>>ch;
		switch(ch)
		{
			case 1:lsearch();
			break;
			case 2:bsearch();
			break;
			case 3:exit(0);
		}
	getch();
	clrscr();
	}while(ch!=3);
}