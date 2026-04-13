#include <iostream>
#include <string>
using namespace std;

int ReadPositiveNumber(string Message)
{
    int Number = 0; 
    do
    {
        cout << Message << endl; 
        cin >> Number;           
    } while (Number <= 0);       

    return Number;            
}

// Function: isPerfectNumber
// Purpose: Determines if a given number is a perfect number.
// A perfect number is defined as a number that is equal to the sum of its proper divisors (excluding itself).
// Parameters: Number - the integer to check for perfection.
// Returns: true if the number is perfect; false otherwise.
bool isPerfectNumber(int Number)
{
    int Sum = 0; 

  
    for (int i = 1; i < Number; i++)
    {
       
        if (Number % i == 0)
            Sum += i;
    }

   
    return Number == Sum;
}


void PrintResults(int Number)
{
    cout << "perfct number from 1 to " << Number << " are : \n";
    for (int i = 1; i <= Number; i++)

    if (isPerfectNumber(i))
        cout << i << endl; 
   
}


int main()
{
    
    PrintResults(ReadPositiveNumber("Please enter a positive number?"));

    return 0; 
}