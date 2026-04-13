#include <iostream>  
#include <string>    
#include <cstdlib>   
#include <ctime>     

using namespace std;

float MyABS(float Number)
{
    // If the number is positive or zero, return it as is.
    if (Number > 0)
        return Number;
    else
        return Number * -1;  // If negative, multiply by -1 to make it positive.
}

float ReadNumber()
{
    float Number; 

    cout << "Please enter a number? ";
    cin >> Number;  

    return Number;  
}
int main() {
    float Number = ReadNumber();
    
    cout << "My abs Result : " << MyABS(Number) << endl;

   
    cout << "C++ abs Result: " << abs(Number) << endl;

    return 0;
}