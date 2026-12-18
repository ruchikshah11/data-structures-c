#include<iostream.h>
#include<conio.h>
#include<stdlib.h>
struct node
{
int data;
struct node *next;
struct node *prev;
}*Head;
void create();
void print();
int count();
void oe();
void delF();
void delA();
void delL();
void insF();
void insA();
void insL();
void main()
{
clrscr();
int ch;
Head=NULL;
while(1)
{
cout<<"\npress 1 for Create";
cout<<"\npress 2 for print";
cout<<"\npress 3 for count";
cout<<"\npress 4 for oddeven";
cout<<"\npress 5 for DelF";
cout<<"\npress 7 for DelA";
cout<<"\npress 8 for DelL";
cout<<"\npress 9 for InsF";
cout<<"\npress 10 for InsA";
cout<<"\npress 11 for InsL";
cout<<"\npress 6 for exit";
cout<<"\nEnter ->";
cin>>ch;
switch(ch)
{
case 1:
create();

break;
case 2:
print();
break;
case 3:
cout<<count();
break;
case 4:
oe();
break;
case 5:
delF();
break;
case 7:
delA();
break;
case 8:
delL();
break;
case 9:
insF();
break;
case 10:
insA();
break;
case 11:
insL();
break;
case 6:
exit(0);
default:
cout<<"\nWrong op";
}
getch();
clrscr();
}
getch();
}
void create()
{
struct node *tmp,*q;
int value;
cout<<"\nEnter value ->";
cin>>value;
tmp=(struct node*)malloc(sizeof(tmp));
tmp->data=value;
tmp->next=NULL;
if(Head==NULL)

{
tmp->prev=NULL;
Head=tmp;
}
else
{
q=Head;
while(q->next!=NULL)
{
q=q->next;
}
tmp->prev=q;
q->next=tmp;
}
}
void print()
{
struct node *q;
if(Head==NULL)
cout<<"\nEmpty list";
else
{
q=Head;
cout<<"\n\nItems are ";
while(q!=NULL)
{
cout<<"\t"<<q->data;
q=q->next;
}
}
}
int count()
{
struct node *q;
int cnt=0;
if(Head==NULL)
cout<<"\nEmpty List";
else
{
q=Head;
while(q!=NULL)
 {
 cnt++;
 q=q->next;
 }

}
return cnt;
}
void oe()
{
struct node *q;
if(Head==NULL)
cout<<"\nEmpty List";
else
{
q=Head;
while(q!=NULL)
 {
 if((q->data%2)==0)
cout<<"\n"<<q->data<<" is even";
 else
cout<<"\n"<<q->data<<" is odd";
 q=q->next;
 }
}
}
void delF()
{
struct node *temp;
if(Head==NULL)
cout<<"\nEmpty List";
else
{
temp=Head;
Head=Head->next;
Head->prev=NULL;
free(temp);
cout<<"\nHead is deleted";
}
}
void delA()
{
struct node *tmp,*q;
int value;
if(Head==NULL)
cout<<"\nEmpty List";

else
{
int pos;
cout<<"\nEnter pos ->";
cin>>pos;
if(pos<count())
{
q=Head;
 for(int i=1;i<pos-1;i++)
{
q=q->next;
}
tmp=q->next;
q->next=tmp->next;
q->next->prev=q;
free(tmp);
}
else
{
cout<<"\nNot possible";
}
}
}
void delL()
{
struct node *tmp,*q;
if(Head==NULL)
cout<<"\nEmpty List";
else
{
q=Head;
while(q->next->next!=NULL)
{
q=q->next;
}
tmp=q->next;
q->next=NULL;
free(tmp);
cout<<"\nLast is deleted";
}
}
void insF()
{
struct node *tmp;

int value;
cout<<"\nEnter value ->";
cin>>value;
tmp=(struct node*)malloc(sizeof(tmp));
tmp->data=value;
tmp->prev=NULL;
if(Head==NULL)
{
cout<<"\nEmpty List";
}
else
{
tmp->next=Head;
Head->prev=tmp;
Head=tmp;
cout<<"\nInserted at 1st";
}
}
void insA()
{
struct node *tmp,*q;
int value;
if(Head==NULL)
cout<<"\nEmpty List";
else
{
int pos;
cout<<"\nEnter pos ->";
cin>>pos;
if(pos<count())
{
cout<<"\nEnter value ->";
cin>>value;
tmp=(struct node*)malloc(sizeof(tmp));
tmp->data=value;
q=Head;
 for(int i=1;i<pos;i++)
{
q=q->next;
}
 q->next->prev=tmp;

 tmp->next=q->next;
 tmp->prev=q;
 q->next=tmp;
 cout<<"\nIn between";
}
else
{
cout<<"\nNot possible";
}
}
}
void insL()
{
struct node *tmp,*q;
int value;
cout<<"\nEnter value ->";
cin>>value;
tmp=(struct node*)malloc(sizeof(tmp));
tmp->data=value;
tmp->next=NULL;
q=Head;
while(q->next!=NULL)
{
q=q->next;
}
q->next=tmp;
tmp->prev=q;
cout<<"\nInserted at last";
}