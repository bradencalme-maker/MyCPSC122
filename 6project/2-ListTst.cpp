#include <iostream>
using namespace std;

#include "2-List.h"

int main()
{
 List lst1;
 List* lst2 = new List;

/*
//This is example Test code
 cout << "Static Declaration" << endl;
 cout << "Test PutItemH and Print" << endl;
 cout << "Correct if output is 4, 3, 2, 1, 0 on subsequent lines" << endl;
 for (int i = 0; i < 5; i++)
   lst1.PutItemH(i);
 lst1.Print();

 cout << endl;
 cout << "Dynamic Declaration" << endl;
 cout << "Test PutItemH and Print" << endl;
 cout << "Correct if output is 4, 3, 2, 1, 0 on subsequent lines" << endl;
 for (int i = 0; i < 5; i++)
   lst2->PutItemH(i);
 lst2->Print();
*/

//Destructor must be invoked on dynamically declared lists

/*
 // Test GetItemH

 cout << "GetItemH test" << endl;
 for (int i = 0; i < 5; i++)
 {
  lst1.PutItemH(i);
 }
 cout << "Correct if output is 4" << endl;
 cout << lst1.GetItemH() << endl;

 //End of GetItemH test
*/
/*
 //Test DeleteItemH
 cout << "DeleteItemH Test" << endl;
 for (int i = 0; i < 5; i++)
 {
  lst1.PutItemH(i);
 }
 cout << "correct if it prints 3,2,1,0 on different lines" << endl;
 lst1.DeleteItemH();
 lst1.Print();
 // End DeleteItemH test
*/
/*
 //Test GetLength
 cout << "GetLength Test" << endl;
 for (int i = 0; i < 5; i++)
 {
  lst1.PutItemH(i);
 }
 cout << "is correct if 5 is printed" << endl;
 cout << lst1.GetLength() << endl;
 //end of test GetLength
*/
/*
 //Test isEmpty
 cout << "isEmpty Test" << endl;
 int ct = 0;
 cout << "correct if prints true than false" << endl;
 while(ct<2)
 {
  if (lst1.IsEmpty())
  {
   cout << "true" << endl;
  }
  else
  {
   cout << "false" << endl;
  }
  lst1.PutItemH(ct);
  ct++;
 }
*/
/*
 //Test PutItemT
 cout << "PutItemT test" << endl;
 for (int i = 0; i <5; i++)
 {
  lst1.PutItemH(i);
 }
 lst1.PutItemT(7);
 lst1.Print();
 cout << "Correct if pritns 4 3 2 1 0 7" << endl;
 //End Test PutItemT
*/
/*
 //Test GetItemT()
 cout << "GetItemT test" << endl;
 for (int i=0; i < 5; i++)
 {
  lst1.PutItemT(i);
 }
 cout << "correct if prints 4" << endl;
 cout << lst1.GetItemT() << endl;
 //End GetItemT test
*/
/*
 //Test DeleteItemT
 cout << "DelteteItemT test" << endl;
 cout << "correct if prints 4 3 2 1" << endl;
 for (int i = 0; i<5; i++)
 {
  lst1.PutItemH(i);
 }
 lst1.DeleteItemT();
 lst1.Print();
 //End DeleteItemT test
*/
/*
 //Test Find
 cout << "Find test" << endl;
 cout << "Correct if prints 1 than 2" << endl;
 for (int i = 0; i < 5; i++)
 {
  lst1.PutItemH(i);
 }
 cout << lst1.Find(1) << endl;
 lst1.PutItemH(1);
 cout << lst1.Find(1) << endl;
 //End Test Find
*/
/*
 //Test DeleteItem
 cout << "DeleteItem test" << endl;
 cout << "correct if prints 2,4,3,1,0 on subsequent lines" << endl;
 for (int i=0; i<5;i++)
 {
  lst1.PutItemH(i);
 }
 lst1.PutItemH(2);
 cout << lst1.DeleteItem(2) << endl;
 lst1.Print();
*/
/*
 //Test InsertItem
 cout << "InsertItem test" << endl;
 cout << "correct if prints 5,4,3,2,1,0 than 5,4,3,2,1,0,5 than 5,4,3,5,2,1,0,5" << endl;
 for (int i=0; i<5;i++)
 {
  lst1.PutItemH(i);
 }
 lst1.InsertItem(1, 5);
 lst1.Print();
 cout << endl;
 lst1.InsertItem(7, 5);
 lst1.Print();
 cout << endl;
 lst1.InsertItem(4, 5);
 lst1.Print();
*/
/*
 //Test Copy Constructor
 cout << "Copy Constructor test" << endl;
 cout << "correct if prints 4,3,2,1,0" << endl;
 for (int i = 0; i < 5; i++)
 {
  lst1.PutItemH(i);
 }
 List list3(lst1);
 list3.Print();
*/

 delete lst2;

 cout << endl;
 return 0;
}

















