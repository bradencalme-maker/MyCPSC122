/*
Name: Braden Calme
Class: CPSC 122, Section 02
Date: September 5
Assignment: Project 1
Description: Asks for input of # of primes and # columns than determines which numbers are prime and displays acordingly.
*/



#include <iostream>
#include <cmath>
using namespace std;

void display(int, int);
bool isPrime(int);

int main(int argc, char* argv[]) 
{
int num;
int col;

num = atoi(argv[1]);
col = atoi(argv[2]);

// checks to make sure a positive non zero number was entered in each section
if (num < 1 || col < 1){
cout <<  "One or both of your values was invalid please restart.";
return 0;
}

display(num, col);
cout << endl;

return 0;
}
/*
Description: Determines whether an input inteer is a prime number
Input: integer
Output: true if the int was prime otherwise false
*/
bool isPrime(int num){
if (num > 2){
  for (int i=2; i <= sqrt(num); i++){
	if (num % i == 0){
	return false;
	}
  }
}
else if (num ==2){
return true;
}
else if (num == 1){
return false;
}
return true;
}
/*
Description: Tests every possible positive whole number and runs it through isPrime than prints prime numbers in columns 
Input: Total number of primes that will be diplayed and how many columns they will be displayed over
Output: a table of primes
*/
void display(int totalPrimes, int cols)
{
int count = 1;
int primeCount = 0;
int rows = 1;

while (primeCount < totalPrimes){
	if (isPrime(count) == true){
		cout << count << '\t';
		primeCount++;

	if (primeCount % cols == 0){
		cout << endl;
	}
	}
	count++;
}
}
