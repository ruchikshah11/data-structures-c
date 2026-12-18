#include<iostream.h>
#include<conio.h>
#define max 30
int flag;
void display(int a[],int low,int up)
{
	int i;
	for(i=low;i<=up;i++)
	{
		cout<<"\t "<<a[i];
	}
}
void quick(int a[],int low,int up)
{
	int piv,tmp,left,right;
	flag=0;
	left=low;
	right=up;
	piv=low;
	if(low>=up)
		return;

	cout<<"\n sublist : ";
	display(a,low,up);
	while(flag==0)
	{
		while(a[piv]<=a[right]&&piv!=right)
			right=right-1;
		if(piv==right)
			flag=1;
		if(a[piv]>a[right])
		{
			tmp=a[piv];
			a[piv]=a[right];
			a[right]=tmp;
			piv=right;
		}
		while(a[piv]>=a[left]&&left!=piv)
			left=left+1;
			if(piv==left)
			flag=1;
			if(a[piv]<a[left])
			{
				tmp=a[piv];
				a[piv]=a[left];
				a[left]=tmp;
				piv=left;
			}
	}
	cout<<"-> pivot placed is  -> "<<a[piv];
	display(a,low,up);
	cout<<"\n";
	quick(a,low,piv-1);
	quick(a,piv+1,up);
}
void main()
{
	int a[max],n,i;
	clrscr();
		cout<<"\n enter the limit   ";
		cin>>n;
		cout<<"\n enter  elements  "<<n;
		for(i=0;i<n;i++)
		{
			cin>>a[i];
		}
		cout<<"\n unsorted list is : ";
		display(a,0,n-1);
		cout<<"\n ";
			quick(a,0,n-1);
		cout<<"\n sorted list is : ";
		display(a,0,n-1);
		cout<<"\n ";
	getch();
}