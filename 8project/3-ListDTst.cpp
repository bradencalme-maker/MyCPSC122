#include <iostream>
using namespace std;

#include "3-ListD.h"

//All tests are controlled by a dedicated function
void TestInsert();
void TestCopyConstructor();
void TestDelete();
void TestDeleteAll();
void TestPrintBackward();
void TestSort();

int main()
{
// TestInsert();
 TestSort();
}



void TestInsert()
{
 ListD* lst = new ListD;
 for (int i = 1; i <= 5; i++)
  lst->Insert(i,i);

 cout << "test general case insert" << endl;
 cout << "Passed Insert Test 1 if 1 through 5 appear on subsequent lines" << endl;
 lst->PrintForward();
 cout << endl;

 cout << "test insert at the head" << endl;
 lst->Insert(0,1);
 cout << "Passed Insert Test 2 if 0 appears in position 1" << endl;
 lst->PrintForward();
 cout << endl;

 cout << "test insert at the tail" << endl;
 lst->Insert(100,7);
 cout << "Passed Insert Test 3 if 100 appears in final position" << endl;
 lst->PrintForward();
 cout << endl;

 cout << "test insert within the list" << endl;
 lst->Insert(50,5);
 cout << "Passed Insert Test 4 if 50 appears in the fifth position" << endl;
 lst->PrintForward();
 cout << endl;
 delete lst;
}

void TestCopyConstructor()
{
 ListD* lst1 = new ListD();
 for (int i = 1; i <= 3; i++)
  lst1->Insert(i,i);

 ListD* lst2 = new ListD(lst1);

 cout << "Test Copy Constructor" << endl;
 cout << "Test passed if copy is indentical to initial list" << endl;
 cout << "Traverse inital list" << endl;
 lst1->PrintForward();
 cout << endl;
 cout << "Traverse copy" << endl;
 lst2->PrintForward();

 delete lst1;
 delete lst2;
}

void TestDelete()
{
 ListD* lst = new ListD;
 for (int i = 1; i < 5; i++)
 {
  lst->Insert(i,i);
 }
 cout << "Test Delete" << endl;
 cout << "Correct if prints 1,2,4" << endl;
 lst->Delete(3);
 lst->PrintForward();
}


void TestDeleteAll()
{
 ListD* lst = new ListD;
 int i = 1;
 while (i < 5)
 {
  lst->Insert(i,i);
  i++;
 }
 lst->Insert(3,5);
 lst->Insert(3,6);
 lst->Insert(3,1);
 cout << "Test DeleteAll" << endl;
 cout << "Correct if prints 3,1,2,3,4,3,3 than 1,2,4" << endl;
 lst->PrintForward();
 cout << endl;
 cout << "# of items deleted " << lst->DeleteAll(3) << endl;
 lst->PrintForward();
}


void TestPrintBackward()
{
 ListD* lst = new ListD;
 for (int i = 1; i < 5; i++)
 {
  lst->Insert(i,i);
 }
 cout << "Test PrintBackward()" << endl;
 cout << "Correct if prints 1,2,3,4 than 4,3,2,1" << endl;
 lst->PrintForward();
 cout << endl;
 lst->PrintBackward();
}



void TestSort()
{
 ListD* lst = new ListD;
 lst->Insert(9,1);
 lst->Insert(7,2);
 lst->Insert(4,3);
 lst->Insert(6,4);
 lst->Insert(2,5);
 lst->Insert(1,6);
 cout << "Test Sort" << endl;
 cout << "correct if prints messy list than list in assending order" << endl;
 lst->PrintForward();
 lst->Sort();
 cout << endl;
 lst->PrintForward();
}

