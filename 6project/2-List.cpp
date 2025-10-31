#include <iostream>
using namespace std;

#include "2-List.h"


//Constructor
List::List()
{
 length = 0;
 head = NULL;
 tail = NULL;
}

 List::List (List &LstIn)
{
 //Hint: Traverse LstIn. For each node, keep track of the position and the item.
 //Use Inser (InsertItem(int pos,itemType itemIn) to add copy of what you've just read
 //to the list.  If you wrote Insert correctly, it should keep track of the tail pointer
 length = 0;
 node* cur = LstIn.head;
 for(int i = 1; i <= LstIn.length; i++)
 {
  InsertItem(i, cur->item);
  cur = cur->next;
 }
}


//Destructor
List::~List()
{
 node* cur = head;
 node* nexty = head;
 while (cur != NULL)
 {
  nexty = nexty -> next;
  delete cur;
  cur = nexty;
 }
}


//IsEmpty
bool List::IsEmpty()
{
  if (length == 0)
    return true;
  return false;
}

//PutItemH
void List::PutItemH(itemType itemIn)
{
 node* tmp = new node;
 tmp->item = itemIn;
 tmp->next = head;
 head = tmp;
 length++;
 if (length == 1)
 {
 tail = tmp;
 }
}

//Print
void List::Print()
{
 node* cur = head;
 while(cur != NULL)
  {
   cout << cur->item << endl;
   cur = cur->next;
  }
}

//GetItemH
itemType List::GetItemH()
{
 return head -> item;
}

//DeleteItemH
void List::DeleteItemH()
{
 node* cur = head;
 node* del = head;
 cur = cur -> next;
 del = NULL;
 head = cur;
 length--;
 if (length == 0)
 {
  tail = NULL;
 }
 delete del;
}

//GetLength
int List::GetLength()
{
 node* cur = head;
 int ct = 0;
 while(cur != NULL)
 {
  ct++;
  cur = cur -> next;
 }
 return ct;
}

//Find
int List::Find(itemType target)
{
 int ct= 0;
 node* cur = head;
 while (cur != NULL)
 {
  if (cur -> item == target)
  {
   ct++;
  }
  cur = cur -> next;
 }
 return ct;
}

//PutItemT
void List::PutItemT(itemType itemIn)
{
 if(IsEmpty())
 {
  PutItemH(itemIn);
 }
 else
 {
  node* temp = new node;
  temp -> item = itemIn;
  temp -> next = NULL;
  tail -> next = temp;
  tail = temp;
  temp = NULL;
  length++;
 }
}

//GetItemT
itemType List::GetItemT()
{
 return tail -> item;
}

//DeleteItemT
void List::DeleteItemT()
{
 node* cur = head;
 while (cur -> next != tail)
 {
  cur = cur -> next;
 }
 node* del = tail;
 cur -> next = NULL;
 tail = cur;
 del = NULL;
 length--;
 delete del;
}

//DeleteItem
int List::DeleteItem(itemType target)
{
 node* prev;
 int num = 0;
 for (int i = 0; i <= Find(target); i++ )
 {
  node* cur = head;
  prev = head;
  if (cur == NULL)
  {
   return num;
  }
  else
  {
   while (cur -> item != target)
   {
    cur = cur -> next;
   }
   if (cur == head)
   {
    head = cur -> next;
   }
   else
   {
    while (prev -> next != cur)
    {
     prev = prev -> next;
    }
    prev -> next = cur -> next;
   }
   delete cur;
   num++;
   length--;
  }
 }

 return num;
}
/*
//InsertItem
void List::InsertItem(int pos, itemType itemIn)
{
 node* temp = new node;
 temp -> item = itemIn;
 node* cur = head;
 for (int i =1; i < pos-1; i++)
 {
  cur = cur -> next;
 }
 if (cur == head)
 {
  temp -> next = cur;
  head = temp;
 }
 else if (pos > length)
 {
  cur -> next = temp;
  temp -> next = NULL;
  tail = temp;
 }
 else
 {
  temp -> next = cur -> next;
  cur -> next = temp;
 }
 temp = NULL;
 delete temp;
 length++;
}
*/


void List::InsertItem(int pos, itemType itemIn)
{
 node* temp = new node;
 temp -> item = itemIn;
 node* cur = head;
 for (int i =1; i < pos-1; i++)
 {
  cur = cur -> next;
 }
 if (pos > length)
 {
  PutItemT(itemIn);
 }
 else if (cur == head)
 {
  PutItemH(itemIn);
 }
 else
 {
  temp -> next = cur -> next;
  cur -> next = temp;
  temp = NULL;
  delete temp;
  length++;
 }
}














