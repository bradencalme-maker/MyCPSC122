#include <iostream>
using namespace std;

#include "1-List.h"


//Constructor
List::List()
{
 length = 0;
 head = NULL;
}
//Destructor
List::~List()
{
 node* cur = head;
 node* nexty = head;
 while (cur != NULL)
 {
  nexty = nexty -> next;     // makes nexty always be one ahead of cur
  delete cur;
  cur = nexty;
 }
}

//PutItemH
void List::PutItemH(itemType itemIn)
{
 node* tmp = new node;      //creates the new node and adds a value and an address
 tmp->item = itemIn;
 tmp->next = head;
 head = tmp;
 length++;
}

//Print
void List::Print() 
{
 node* cur = head;
 while(cur != NULL)         // loops through entire list
  {
   cout << cur->item << endl;
   cur = cur->next;
  }
}

//GetItemH
itemType List::GetItemH()
{
 return head->item;   // returns first value
}

//DeleteItemH
void List::DeleteItemH()
{

 node* cur = head;     // creates two nodes one to follw the deleted and one to be one ahead
 node* del = head;
 cur = cur -> next;
 del = NULL;
 head = cur;
 length--;
}

//GetLength
int List::GetLength()
{
 node* cur = head;
 int ct = 0;
 while(cur != NULL)  //loops through list wiht a counter
 {
  ct++;
  cur = cur -> next;
 }
 return ct;
}

//IsEmpty
bool List::IsEmpty()
{
 if (head == NULL)    // sees if there is any value in the list
 {
  return true;
 }
 return false;
}

//PutItemT
void List::PutItemT(itemType itemIn)
{
 if (head == NULL)  //checks to see if there is anything in the list if not just puts the item at the front
 {
  PutItemH(itemIn);
 }
 else
 {
 node* newNode = new node;   // creates the final node with value ItemIn and an address pointng towards null
 newNode -> item = itemIn;
 newNode -> next = NULL;
 node* cur = head;
 while (cur->next != NULL)   //finds end of list
 {
  cur = cur -> next;
 }
 cur -> next = newNode;
 length++;
 }
}

//GetItemT
itemType List::GetItemT()
{
 node* cur = head;
 while (cur->next != NULL)  // finds end of list
 {
  cur = cur -> next;
 }
 int answer = cur -> item;
 return answer;
}

//DeleteItemT
void List::DeleteItemT()
{
 node* del = head;
 node* cur = head;
 for (int i = 1; i < length-1; i++)   // assigns del to be the last node in a list and cur to be one less
 {
 del = del -> next;
 cur = cur -> next;
 }
 del = del -> next;
 cur -> next = NULL;      // makes cur point to nothing as it is the end of the list and deletes null
 del = NULL;
 length--;
}

//Find
int List::Find(itemType target)
{
 int ct = 0;
 node* cur = head;
 while (cur != NULL)
 {
  if (cur -> item == target)   // loops through list with a counter going up if the item value in the node equals the target
  {
   ct++;
  }
 cur = cur -> next;
 }
 return ct;
}
