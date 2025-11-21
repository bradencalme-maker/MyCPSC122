#include <iostream>
using namespace std;

#include "calc.h"
#include <cstring>
#include <cstdlib>

//Write functions in this order.  Constructor and destructor will be built as the
//functions it invokes are written

Calc::Calc(char* argvIn)
{
 inFix = argvIn;
 stk = new Stack();
 if (!CheckTokens() || !CheckParens())
 {
  cout << "Invalid argument" << endl;
  exit(EXIT_FAILURE);
 }
 MakeValueTbl();
 Parse();
}

Calc::~Calc()
{
 delete[] inFix;
 delete[] valueTbl;
 delete[] stk;
}

 bool Calc::CheckTokens()
{
 char valid[] = "1234567890ABCDEFGHIJKLMNOPQRSTUVWXYZ+*-/()";
 int i = 0;
 int numValidChar = 0;
 int inFixSize = 0;
 while (inFix[i] != '\0')
 {
  int j = 0;
  while (valid[j] != '\0')
  {
   if (inFix[i] == valid[j])
   {
    numValidChar++;
    break;
   }
   j++;
  }
  inFixSize++;
  i++;
 }
 if (inFixSize == numValidChar)
 {
  return true;
 }
return false;
}

void Calc::MakeValueTbl()
{
 valueTbl = new int[26];
 for (int i = 0; i <26; i++)
 {
 valueTbl[i] = 0;
 }
}

void Calc::Parse()
{
 int i = 0;
 int ct = 0;
 int numOfLetters = 0;
 int num = 0;
 int skip = 0;
 valueIdx = 0;
 char newInFix[50];
 while (inFix[i] != '\0')
 {
  if (inFix[i] == '(' || inFix[i] == ')' || inFix[i] == '+' || inFix[i] == '-' || inFix[i] == '/' || inFix[i] == '*')
  {
   newInFix[ct] = inFix[i];
   ct++;
  }
  else if (inFix[i] >= '0' && inFix[i] <= '9')
  {
   skip = FindLast(i) - i;
   newInFix[ct] = 'A' + numOfLetters;
   ct++;
   numOfLetters++;
  }
  i = i + 1 + skip;
  skip = 0;
 }
 newInFix[ct] = '\0';
 inFix = new char[strlen(newInFix)];
 strcpy(inFix, newInFix);
}

int Calc::FindLast(int cur)
{
 int answer = cur;
 int num = inFix[cur] - '0';
   for (int j = cur + 1; inFix[j] != '\0'; j++)
   {
    if (inFix[j] >= '0' && inFix[j] <= '9')
    {
     num = num * 10 + (inFix[j] - '0');
     answer = j;
    }
    else
    {
     break;
    }
   }

 valueTbl[valueIdx] = num;
 valueIdx++;

 return answer;
}


bool Calc::CheckParens()
{
 int i = 0;
 bool bal = true;
 while (bal && inFix[i] != '\0')
 {
  if (inFix[i] == '(')
  {
   stk->Push(inFix[i]);
  }
  else if (inFix[i] == ')')
  {
   if (!stk->IsEmpty())
   {
    stk->Pop();
   }
   else
   {
    bal = false;
   }
  }
  i++;
 }
 if (bal && stk->IsEmpty())
 {
  return true;
 }
 return false;
}

void Calc::DisplayInFix()
{
 int i =0;
 while (inFix[i] != '\0')
 {
  cout << inFix[i];
  i++;
 }
 cout << endl;
}
