#ifndef MYSTRING_H
#define MYSTRING_H

class MyString
{
 public:

  /*
  Desc: Constructor for MyString.
  Input: strIn is a null-terminated array of characters
  Output: Instance of MyStreing is created
  */
  MyString(char const* strIn);

  /*
  Desc: Destructor for MyString
  Invoked automatically when a static instance of myString
  goes out of scope. Invoked when a dynamic instance of MyString
  is deleted.
  Input: A instance of MyString exits
  Post: Dynamically declared memory is returned to the heap
  */
  ~MyString();

  /*
  Desc: Displays the contents of MyString
  InputL None
  Output: Contents of MyString are displayed on the screen
  */
  void myDisplay();

  /*
  Desc: Overwrites contents of MyString.str with what strIn points to
  To clarify: nothing of str reamins. strIn repplaces it entirely
  InputL strIn is a null-terminated string
  OutputL contents of strIn replaces MyString
  */
  void myStrcpy(char const* strIn);

  /*
  Desc: Used to determine the length of MyString.str
  Input: An instance of MyString exists
  Output: Returns the number of characters, excluding the null character
  in MyString.
  */
  int myStrlen();

  /*
  Desc: Determines if MyString.str is equivalent to an input C-String
  Input: An instance of MyString exists. strIn is a null-terminated 
  string.
  Output: Returns true if the strings are equicalent, false otherwise
  */
 bool isEqual(char const* strIn);

  /*
  Desc: Searches for a substring within MyString
  InputL An instance of MyString exists
  Output: If strIn is a substring of MyString.str,
  returns the index of its starting position, -1 otherwsie
  */
  int find(char const* strIn);

  /*
  Desc: Concatenates strIn with MyString
  Input: An instance of MyString exists. strIn is a null-terminated string
  Output: strIn is concatenated with MyString.str. Ex.
  MyString.str is ABC. strIn is DEF. MyString is still a null-terminated
  strung, but contains: ABCDEF.
  */
  void concat(char const* strIn);

 private:
  /*
  Desc: Used in conjunction with the function, find. Loops through MyString starting
  with idx looking for strIn.
  Input: idx is the first character of MyString.str that matches the substring, strIn
  OutputL returns true if strIn is a substring of str, false otherwise.
  Used by find()
  */
  bool isSub(char const* strIn, int idx);

  /*
  Desc: Used to determine the length of the argument
  Pre: An instance of MysString exists
  Output: Returns the number of characters, excluding the null chatacter
  in Pointed to by the argument
  */
  int myStrLen(char const* strIn);

  char* str; //points to a dynamically declared null-terminated array of characters
};
#endif
