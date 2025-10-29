/*
Name: Braden Calme
Class: CPSC122, Section 2
Date Submited: 
Assignment: Project 4
Description: Program illustrates using class MyString
*/

#include "8-MyString.h"
#include <iostream>
using namespace std;


int main(int argc,char* argv[])
{
 MyString str1(argv[1]);
 MyString* str2 = new MyString(argv[1]);

 //Test of myDisplay
 /*
 cout << "Test myDisplay" << endl;
 cout << "static test" << endl;
 cout << "output should be the comand line input" << endl;
 str1.myDisplay();
 cout << endl;
 */
 //End Test of myDisplay

 //Test of myStrcpy
 /*
 cout << "Test myStrcpy" << endl;
 cout << "output should be the second comand line input" << endl;
 str1.myStrcpy(argv[2]);
 str1.myDisplay();
 cout << endl;
 */
 //End test of myStrcpy

 //Test of my Strlen
 /*
 cout << "Test myStrlen" << endl;
 cout << "dynamic test" << endl;
 cout << "output should be length of command line input" << endl;
 cout << str2->myStrlen() << endl;
 cout << endl;
 */
 //End Test of myStrlen


 //Test of isEqual
 /*
 cout << "Test isEqual" << endl;
 cout << "output should be true or false" << endl;
 cout << str1.isEqual(argv[2]) << endl;
 cout << endl;
 */
 //End test of isEqual

 //Tests find and isSub
/*
 cout << "Test find" << endl;
 cout << "output should be the idx or -1" << endl;
 cout << str1.find(argv[2]) << endl;
 cout << endl;
*/
 //End test of find and isSub

 //Tests concat

 cout << "Test concat" << endl;
 cout << "Output should be a combonation of first comand line input and second" << endl;
 str1.concat(argv[2]);
 str1.myDisplay();
 cout << endl;

 // End test of concat

 delete str2;

 return 0;
}
