#include <iostream>  
#include <string>    
#include <cstdlib>   
#include <ctime>     

using namespace std;

int RandomNumber(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

enum enCharType {
    SamallLetter = 1,    // Represents lowercase letters (ASCII 97 to 122).
    CapitalLetter = 2,   // Represents uppercase letters (ASCII 65 to 90).
    SpecialCharacter = 3,// Represents special characters (ASCII 33 to 47).
    Digit = 4            // Represents digits (ASCII 48 to 57).
};

char GetRandomCharacter(enCharType CharType)
{
    switch (CharType)
    {
    case enCharType::SamallLetter:
    {
        return char(RandomNumber(97, 122));
        break;
    }
    case enCharType::CapitalLetter:
    {

        return char(RandomNumber(65, 90));
        break;
    }
    case enCharType::SpecialCharacter:
    {

        return char(RandomNumber(33, 47));
        break;
    }
    case enCharType::Digit:
    {

        return char(RandomNumber(48, 57));
        break;
    }
    }

    return '\0';
}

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

string GenerateWord(enCharType CharType, short Length)
{
    string Word;
    for (int i = 1; i <= Length; i++)
    {
        Word = Word + GetRandomCharacter(CharType);
    }
    return Word;
}

string GenerateKey()
{
    string Key = "";
    Key = Key + GenerateWord(enCharType::CapitalLetter, 4) + "-";
    Key = Key + GenerateWord(enCharType::CapitalLetter, 4) + "-";
    Key = Key + GenerateWord(enCharType::CapitalLetter, 4) + "-";
    Key = Key + GenerateWord(enCharType::CapitalLetter, 4);

    return Key;
}

void FillArrayWithKeys(string arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        arr[i] = GenerateKey();
       
    }
}

void PrintArrayKeys(string arr[100], int arrLength)
{
    for (int i = 0; i < arrLength ; i++)
    {
        cout << "Array key [ " << i+1 << " ] = " << arr[i] << endl;
    }
}
int main() {

    srand((unsigned)time(NULL));

    string  arr[100];
    int NumberOfKeys = ReadPositiveNumber("How many keys do you want to generate?\n");
    FillArrayWithKeys(arr,NumberOfKeys);
    PrintArrayKeys(arr, NumberOfKeys);
    return 0;
}