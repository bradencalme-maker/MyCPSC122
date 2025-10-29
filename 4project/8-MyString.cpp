#include <iostream>
using namespace std;

#include "8-MyString.h"

//Constructor
MyString::MyString(char const* strIn)
{
 int length = myStrLen(strIn);
 str = new char[length + 1];
 int ct = 0;
 while(ct < length)
 {
  str[ct] = strIn[ct];
  ct++;
 }
 str[ct] = '\0';

}

//Destructor
MyString::~MyString()
{
 delete []str;
}


//Display
void MyString::myDisplay()
{
 cout << str << endl;
}


//myStrcpy replace str with strIn
void MyString::myStrcpy(char const* strIn)
{
 delete []str;
 str = new char[myStrLen(strIn)+1];   //Making str function with correct size
 int ct = 0;
 while (ct< myStrLen(strIn))
 {
  str[ct] = strIn[ct];       //Filling the str cstring with charecters
  ct++;
 }
 str[ct] = '\0';

}


//Determing length of the argument
int MyString::myStrLen(char const* strIn)
{
 int idx = 0;
 while (strIn[idx] != '\0')
 {
  idx++;
 }
 return idx;
}


//Equal
bool MyString::isEqual(char const* strIn)
{
 if (myStrLen(strIn) == myStrLen(str))     //checks if cstrings are the same length
 {
  for(int i = 0; i < myStrLen(str); i++)
  {
   if (str[i] != strIn[i])     //checks that all charecters are the same
   {
     return false;
   }
  }
  return true;
 }
 return false;
}


//find
int MyString::find(char const* strIn)
{
 for(int i = 0; i < myStrLen(str); i++)
 {
  if (str[i] == strIn[0])     //checks to see if any charecter equals the first charecter of the substring
  {
   if (isSub(strIn, i))
   {
    return i;
   }
  }
 }
 return -1;
}

//concat
void MyString::concat(char const* strIn)
{
 int length = myStrLen(str);
 int length2 = myStrLen(strIn);

                            //Making temp char and filling its values with those in str
 char* temp;
 temp = new char[length + length2 + 1];
 int ct = 0;
 int pt = 0;
 while(ct < length + length2)
 {
  if (ct < length)
  {
   temp[ct] = str[ct];
  }
  else
  {
   temp[ct] = strIn[pt];
   pt++;
  }
  ct++;
 }
 temp[ct] = '\0';
 delete []str;

 str = temp;
}

// isSub
bool MyString::isSub(char const* strIn, int idx)
{
 for(int i = 0; i < myStrLen(strIn); i++)
 {
  if(str[i+idx] != strIn[i])          //Checks starting from the index found in find if the next charecters are the same as the ones in the substring
  {
   return false;
  }
 }
 return true;
}

//Determine the length of MyString.str
int MyString::myStrlen()
{
 return myStrLen(str);
}
