//WRITE A PROGRAM FOR SELECTION SORT, INSERTION SORT, MERGE SOR, QUICK SORT, BUBBLE SORT.
#include<iostream.h>
#include<conio.h>
#include<stdlib.h>
#define M 10

int a[M],i,j,c,cnt,ch,n,min,b[10],m,l1,h1,h2,l2,k,l,h,first,last,sep,flag=0,no;

void bsort()
{
	cnt=n;
	for(i=0;i<n;i++)
	{
		c=0;
		for(j=0;j<n-1-i;j++)
		{
			if(a[j]>a[j+1])
			{
				int temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
				c++;
			}
		}
		if(c==0)
		break;
		else
		cnt=cnt+1;
	}
}
void display()
{
	for(i=0;i<n;i++)
	{
		cout<<"\na["<<i<<"] = "<<a[i];
	}
}

void ssort()
{
	for(i=0;i<n;i++)
	{
		min=i;
		for(j=i+1;j<n;j++)
		{
			if(a[min]>a[j])
			{
			min=j;
			}
		}
		if(i!=min)
		{
			int temp=a[i];
			a[i]=a[min];
			a[min]=temp;
		}
	}
}
void isort()
{
	for(i=0;i<n-1;i++)
	{
		int temp=a[i+1];
		c=i-1;
		if(temp<a[c])
		{
			a[c+1]=a[c];
			c=c-1;
			a[c+1]=temp;
		}

	}
}
void msort()
{

	for(i=1;i<n;i=i*2)
	{
		l1=0;
		k=0;
		while(l1+i<n)
		{
			h1=l1+i-1;
			l2=h1+1;
			h2=l2+i-1;
			if(h2>=n)
			h2=n-1;
			i=l1;
			j=l2;
			while(i<=h1 && j<=h2)
			{
				if(a[i]<=a[j])
				b[k++]=a[i++];
				else
				b[k++]=a[j++];
			}
			while(i<=h1)
			b[k++]=a[i++];
			while(j<=h2)
			b[k++]=a[j++];
			l1=h2+1;
		}
		for(i=l1;k<n;i++)
			b[k++]=a[i];
			for(i=0;i<n;i++)
			a[i]=b[i];
			cout<<"Size = "<<i;
	}
}
void qsort(int a[],int first,int last)
{

	l=first;
	h=last;
	sep=a[(first+last)/2];
	do
	{
		while(a[l]<sep)
			l++;
		while(a[h]>sep)
			h--;
		if(l<=h)
		{
			int temp=a[l];
			a[l++]=a[h];
			a[h--]=temp;
		}

	}
	while(l<=h);
	if(first<h)
	qsort(a,first,h);
	if(l<last)
	qsort(a,l,last);
}
void Sequential()
{
 for(i=0;i<10;i++)
 {
	if(b[i]==no)
		cout<<endl<<no<<" found on position "<<i+1;
	else
		flag++;
 }
 if(flag==10)
	cout<<"\nNumber not found!";
}

void binary(int a[],int last,int search)
{
 int mid=0,first=0,b;

 while(1)
 {
	mid=(first+last)/2;

	if(no[mid]==search)
	{
		cout<<endl<<search<<" found on position "<<mid+1;
		break;
	}
	else if(search>no[mid])
		first=mid+1;
	else
		last=mid-1;
 }
}
void main()
{
	clrscr();
	cout<<"Enter the Limit for Array :- ";
	cin>>n;
	for(i=0;i<n;i++)
	{
		cout<<"\na["<<i<<"] = ";
		cin>>a[i];
	}
	do
	{
		cout<<"\n1.Bubble Sort\n2.Selection Sort\n3.Insertion Sort\n4.Merge Sort\n5.Quick Sort\n6.Sequential Sort \n7.Binnary\n8.Display\n9.Exit\nEnter Your Choice:-";
		cin>>ch;
		switch(ch)
		{
			case 1:bsort();
			break;
			case 2:ssort();
			break;
			case 3:isort();
			break;
			case 4:msort();
			break;
			case 5:qsort(a,0,n-1);
			break;
			case 6:Sequential();
			break;
			case 7:binnary(a,0,n-1);
			break;
			case 8:display();
			break;
			case 9:exit(0);
			default:
			cout<<"\n Invalid Choice:";
		}
	getch();
	clrscr();
	}while(ch!=7);
}