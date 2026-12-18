#include<iostream.h>
#include<stdlib.h>
#include<conio.h>
struct node
{
int data;
struct node *next;
}*M,*A;
void create(int flag);
void print(int flag);
void merge();
void split();
void main()
{
int ch;
clrscr();
M=NULL;
A=NULL;
while(1)
{
cout<<"\npress 1 for Create first list";
cout<<"\npress 2 for Create second list";
cout<<"\npress 3 for print first list";
cout<<"\npress 4 for print second list";

cout<<"\npress 5 for merge";
cout<<"\npress 6 for split";
cout<<"\npress 7 for exit";
cout<<"\nEnter ->";
cin>>ch;
switch(ch)
{
case 1:
create(1);
break;
case 2:
create(2);
break;
case 3:
print(1);
break;
case 4:
print(2);
break;
case 5:
merge();
break;
case 6:
split();
break;
case 7:
exit(0);
default:
cout<<"\nWrong op";
}
getch();
clrscr();
}
getch();
}
void create(int flag)
{
struct node *tmp,*q;
int value;
cout<<"\nEnter value ->";
cin>>value;
tmp=(struct node*)malloc(sizeof(tmp));
tmp->data=value;
tmp->next=NULL;
if(flag==1)
{

if(M==NULL)
M=tmp;
else
{
q=M;
while(q->next!=NULL)
{
q=q->next;
}
q->next=tmp;
}
}
else
{
if(A==NULL)
A=tmp;
else
{
q=A;
while(q->next!=NULL)
{
q=q->next;
}
q->next=tmp;
}
}
}
void print(int flag)
{
struct node *q;
if(flag==1)
{
if(M==NULL)
cout<<"\nThere are no";
else
{
q=M;
cout<<"\nItems are ->\n";
while(q!=NULL)
 {
 cout<<"\t-->"<<q->data;
 q=q->next;
 }
}

}
else
{
if(A==NULL)
cout<<"\nThere are no";
else
{
q=A;
cout<<"\nItems are ->\n";
while(q!=NULL)
 {
 cout<<"\t-->"<<q->data;
 q=q->next;
 }
}
}
}
void merge()
{
struct node *q;
q=M;
while(q->next!=NULL)
{
q=q->next;
}
q->next=A;
}
void split()
{
struct node *q;
int pos;
cout<<"\nEnter pos from where split->";
cin>>pos;
//U can check pos<count
q=M;
for(int i=0;i<pos-1;i++)
{
q=q->next;
}
A=q->next;
q->next=NULL;
}