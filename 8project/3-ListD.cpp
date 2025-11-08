#include <iostream>
#include <climits>
using namespace std;

#include "3-ListD.h"

ListD::ListD()
{
 InitializeVars();
}

ListD::ListD(ListD* lst)
{
 InitializeVars();
 //returns a pointer to the first node, which is what we want here
 doubleNode* cur = lst->FindPosition(2);
 for (int i = 1; i <= lst->length; i++)
 {
  Insert(cur->item,i);
  cur = cur->next;
 }
}

void ListD::InitializeVars()
{
 length = 0;

//create dummy nodes;
 head = new doubleNode;
 tail = new doubleNode;

 //set values for head dummy node;
 head->prev = NULL;
 head->item = INT_MIN;
 head->next = tail;

 //set values for tail dummy node;
 tail->prev = head;
 tail->item = INT_MAX;
 tail->next = NULL;
}

//how would you do this?
ListD::~ListD()
{
 doubleNode* cur = head;
 doubleNode* nexty = head;
 while(cur != tail)
 {
  nexty = nexty -> next;
  delete cur;
  cur = nexty;
 }
 delete cur;
 delete nexty;
}

doubleNode* ListD::FindPosition(int pos)
{
 //Inserting at the tail is a special case.  It can be made much more efficient than
 //this.
 //You could also make this more efficient by choosing whether to search from the head or the
 //the tail, depending on where pos is with respect to the middle of the list.

 doubleNode* cur = head;
 int i = 0;  //begin at the dummy node
 while (i < pos-1)
 {
  cur = cur->next;
  i++;
 }
 return cur;
}

void ListD::Insert(itemType item, int pos)
{
 //new node goes between these two nodes
 doubleNode* insertPtA = FindPosition(pos);
 doubleNode* insertPtB = insertPtA->next;

 //create new node and set its values
 doubleNode* tmp = new doubleNode;
 tmp->prev = insertPtA;
 tmp->item = item;
 tmp->next = insertPtB;

 //set pointers for nodes before and after the insertion point
 insertPtA->next = tmp;
 insertPtB->prev = tmp;

 length++;
}

void ListD::PrintForward()
{
 doubleNode*  cur = head->next;
 int i = 0;
 while (i < length)
 {
  cout << cur->item << endl;
  cur = cur->next;
  i++;
 }
}

void ListD::Delete(int pos)
{
 doubleNode* del = FindPosition(pos)->next;
 del -> prev -> next = del -> next;     //sets the nodes next before the del node to equal the next of the del node
 del -> next -> prev = del -> prev;     // setes the nodes prev after the del node to equal the node before del
 delete del;
 length--;
}

int ListD::DeleteAll(itemType const itemIn)
{
 int i = 1;
 int ct = 0;
doubleNode* del = head;
 while (i <= length)
 {
  del = del->next;
  if (del -> item == itemIn)
  {
   Delete(i);
   ct++;          //counts how many items were deleted
   i = 0;        //resets the loop to make sure nothing is missed
   del = head;
  }
  i++;
 }
 return ct;
}


void ListD::PrintBackward()
{
 doubleNode* cur = tail->prev;
 int i = length;
 while (i>0)
 {
  cout << cur->item << endl;
  cur = cur->prev;
  i--;
 }
}

void ListD::Sort()
{
 doubleNode* cur = head->next;
 int pos = 1;              //tracks position of current in terms of length
 doubleNode* check = cur;
 int checkPos = 1;          //tracks poition of check in terms of length
 int value = cur->item;
 int smallPos = pos;    //tracks position of smallest value in terms of length
 for (int j = 1; j < length; j++)
 {
  value = cur->item;      //sets smallest value equal to the starting number

  for (int i = 1; i < length + 1 - j; i++)  // loops through list looking for smaller number
  {
   check = check -> next;
   checkPos++;
   if (value > check -> item)
   {
    smallPos = checkPos;    //sets smallest numbers position to the node that has a value smaller than that of cur
    value = check -> item;  //sets the smallest value to theat node
   }
  }
  Delete(smallPos);          //removes the smaller number from its original place in the list
  Insert(value,pos);         //reinserts that node to the correct position
  pos++;
  int l = 1;
  cur = head->next;
  while(l<pos)               // moves cur to the next value that needs to be tested
  {
   cur = cur -> next;
   l++;
  }
  check = cur;          //resets for next cycle
  checkPos = pos;
  smallPos = pos;
 }
}












