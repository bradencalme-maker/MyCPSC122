/*
Team Member 1: Braden Calme
Course CPSC 122
Date Submitted: 
Assignment Name: Project 2
Description: Program implemnts the Substitution cipher
*/
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
using namespace std;

void keyGen(string keyFile);
char encrypt(char ch, int key);
char decrypt(char ch, int key);
void control(int mode, string keyfile, string PTfile, string CTfile);


int main(int argc, char* argv[])
{
 int mode;
 string keyFile, PTfile, CTfile;

 if (argc != 3 && argc != 5)
 {
    cout << "Incorrect number of command line arguments" << endl;
    exit(1);
 }

 mode = atoi(argv[1]);
 keyFile = argv[2];

 if (argc == 3)
 {
   keyGen(keyFile);
   return 0;
 }

 if (argc == 5)
 {
   PTfile = argv[3];
   CTfile = argv[4];
   control(mode, keyFile, PTfile, CTfile);
 }

 return 0;
}

/*
Description: Generates and stores a randomly generated integer key in the range[1..25]
Input: Name of output file
Output: none. Generated key is stored in the output file
*/
void keyGen(string keyFile)
{
 unsigned seed = time(NULL);
 srand(seed);

 int key = rand() % 25 + 1;   //makes random number range(1..25)

 ofstream fout;
 fout.open(keyFile);
 fout << key;
 fout.close();

}

/*
Descrition;
1 Opnes Keyfile and reads key
2 Opens plaintext and ciphertext files
3 If mode is 1: reads each character of the PTfile
  --if alpha transforms to upper case, invokes encrypt
  --writes both non-alpha and upper case encrypeted alpha to CTfile
4 If mode is 2: reads each character of the CTfile
  --If alpha invokes Decrypt
  --wrties both non-alpha and the decrypted alpha chars to PTfile
5 Closes all three files
InputL encrypt/decrypt mode, names of key file, PTfile, CTfile
Output: Writes encrypted/decrypted text to eithr CTfile or PTfile depending on mode
*/
void control(int mode, string keyFile, string PTfile, string CTfile)
{
 ifstream fkey;
 fkey.open(keyFile);

 char ch;
 int key;
 fkey >> key;

 if (mode == 1)
 {
   ifstream fPT;     // opens PTfile as read only
   ofstream fCT;     // opens CTfiles as read and write
   fPT.open(PTfile);
   fCT.open(CTfile);
   while(fPT.peek() != EOF)  // takes every charecter in the PTfile and makes it capital and runs it thoguh encryption
   {
    ch = fPT.get();
     if (isalpha(ch))
     {
      ch = toupper(ch);    // makes capital
      ch = encrypt(ch, key);
     }
    fCT.put(ch);     // puts new capital and encrypted charecter into CTfile
   }
   fCT.close();
   fPT.close();
 }
 else if (mode == 2)
 {
   ifstream fCT;  // opens CTfile as read only (allows for use of peek and get commands)
   ofstream fPT;  // opens PTfile as read and write
   fPT.open(PTfile);
   fCT.open(CTfile);
   while(fCT.peek() != EOF)    // takes every charecter one at a time in the CTfile and runs it through decryption
   {
     ch = fCT.get();
     if (isalpha(ch))
     {
       ch = decrypt(ch, key);
     }
     fPT.put(ch);   // puts decrypted charecters in PTfile
   }
   fCT.close();
   fPT.close();
 }

 fkey.close();

}

/*
Description Transforms to upper case and encrypts an alphabetic character using the substitution cipher
Input: alphabetc character, valid key
Returns: upper case, encrypted version of ch
*/
char encrypt(char ch, int key)
{
ch = ch - 'A';            // subtract by 'A' to set a base 0 value
ch = (ch + key) % 26;    // with the base determined this changes the charecter adn the % 26 makes it wrap around if neccessary
ch = (char)(ch + 'A');   // returns to ASCII charecter
return ch;
}

/*
Description: Decrypts a single character using key according to the rules for substitution cipher encryption
Input: character to be decrypted with key
Output: returns decrypted character
*/
char decrypt(char ch, int key)   // same comments as in encrypt
{
ch = ch - 'A';
ch = (ch - key + 26) % 26;   // add 26 to prevent negative values
ch = (char)(ch + 'A');
return ch;
}




