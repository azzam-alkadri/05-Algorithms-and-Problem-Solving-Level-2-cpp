#include <iostream>
#include <string>
using namespace std;

enum enPrimNotPrime { Prime = 1, NotPrime = 2 };

float ReadPositiveNumber(string message)
{
    float number;
    do
    {
        cout << message << endl;
        cin >> number;
    } while (number <= 0);
    return number;
}

enPrimNotPrime CheckPrim(int number)
{
    int m = round(number / 2);
    for (int counter = 2; counter <= m; counter++)
    {
        if (number % counter == 0)
            return enPrimNotPrime::NotPrime;

    }
    return enPrimNotPrime::Prime;

}
void PrintPrimeNumbersFrom1ToN(int number)
{
    cout << "\n";
    cout << "Prime Numbers from " << 1 << " To " << number;
    cout << " are : " << endl;
    cout << "{ ";

    for (int i = 1; i <= number; i++)
    {
        if (CheckPrim(i) == enPrimNotPrime::Prime)
        {
            cout << i << "\t";
        }
    }
    cout << "}";
}


int main()
{
    PrintPrimeNumbersFrom1ToN(ReadPositiveNumber("please enter a positive number? "));
    return 0;
}