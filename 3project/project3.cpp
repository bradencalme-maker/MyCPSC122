/*
Team Member 1: Braden Calme
Course CPSC 122
Date submitted: 9/25/2025
Assignment Name: Project 3
Description Program implements the Affine Cipher
*/

#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;
//Note the variable names in the next three statements are for documentation purposes only
void keyGen(string keyFile);
char encrypt(char ch, int alpha, int beta);
char decrypt(char ch, int alpha, int beta, int MI[]);
void control(int mode, string keyFile, string input, string output);

const int p = 650;

int main(int argc, char* argv[])
{
 int mode;
 string keyFile, input, output;

 if (argc != 3 && argc != 5)
 {
  cout << "Incorrect number of command line arguments" << endl;
  exit(1);
 }

 mode = atoi(argv[1]);
 keyFile = argv[2];

 if (argc == 3)      // creates the two keys
 {
  keyGen(keyFile);
 return 0;
 }

 if (argc == 5)       // runs the control function and either decrypts or encrypts depending on the mode
 {
  input = argv[3];
  output = argv[4];
  control(mode, keyFile, input, output);
 }

 return 0;
}


/*
Description: Generates and stores an integer key in the range [1..25]
Input: Name of output file
Output: none. Generated key is stored in the output file
*/

void keyGen(string keyFile)
{
 int odds[12] = {1,3,5,7,9,11,15,17,19,21,23,25};
 unsigned seed = time(NULL);
 srand(seed);

 int numOne = rand() % 12;      // generates random number between 0-11
 int numTwo = rand() % 25 + 1;  //  Generates random number 1-25

 ofstream keyout;   // places both keys on seperate lines in the keyFile
 keyout.open(keyFile);
 keyout << odds[numOne] << endl;
 keyout << numTwo << endl;
 keyout.close();
}

/*
Description;
1 Opens keyfile and reads key
2 Opens plaintext and ciphertext files
3 Reads each character of the plaintext file
4 If mode is 1 and the character is alphabetic, transforms it to upper case, encrypts it and writes it to the output file
5 if mode is 2 and the charecter is alphabetic, decrypts it and writes it to output file
6 If the charecter is not alphabetic, writes to the output file
7 Closes all three files
input: Encrypt/decrypt mode, name of key fie, input, and output file names
Output: Writes encrypted/decrypted text to to output file
*/
void control(int mode, string keyFile, string input, string output)
{
 int MI[26] = {0,1,0,9,0,21,0,15,0,3,0,19,0,0,0,7,0,23,0,11,0,5,0,17,0,25};
 int alpha, beta;
 char ch;

 ifstream keyIn;    // opens all files and assigns numbers to alpha and beta
 keyIn.open(keyFile);
 keyIn >> alpha;
 keyIn >> beta;
 keyIn.close();
 ifstream Iin;
 ofstream Oout;
 Iin.open(input);
 Oout.open(output);

 if (mode == 1)    // capaitalizes all letters and runs encrypt function
 {
  while (Iin.peek() != EOF)
  {
   ch = Iin.get();
   if (isalpha(ch))
   {
    ch = toupper(ch);
    ch = encrypt(ch, alpha, beta);
   }
   Oout.put(ch);    // places all charecters in output file one charecter at a time
  }
 }

 if (mode == 2)   // runs encrypt function
 {
  while (Iin.peek() != EOF)
  {
   ch = Iin.get();
   if (isalpha(ch))
   {
    ch = decrypt(ch, alpha, beta, MI);
   }
   Oout.put(ch); // places decrypted charecters in the output file
   }
  }
 Oout.close();
 Iin.close();
}

/*
Description: Encrypts a single character with key according to the rules for affine cipher encryption
Input: Character to be encrypted with key
Output: Returns encrypted character
*/
char encrypt(char ch, int alpha, int beta)
{
 ch = ch - 'A'; //sets a zero value
 ch = ((ch * alpha) + beta) % 26;
 ch = ch + 'A'; // returns to proper charester based on ascii value
 return ch;
}

/*
DescriptionL Deycrypts a single character with key according to the rules for affine cipher decryption
Input: character to be decrypted with key
Output: returns decrupted character
*/
char decrypt(char ch, int alpha, int beta, int MI[])
{
 int inverse = MI[alpha];
 ch = ch - 'A';
 ch = ((inverse * ch) - (inverse * beta) + (p)) % 26;
 ch = ch + 'A';
 return ch;
}
