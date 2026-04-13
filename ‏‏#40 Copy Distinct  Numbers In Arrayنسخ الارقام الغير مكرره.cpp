#include <iostream>  
#include <string>    
#include <cstdlib>   
#include <ctime>     

using namespace std;


void FillArray(int arr[100], int& arrLength)
{
    arrLength = 10;  // Set the array length to 10 elements.

    // Manually assign values to the array elements.
    arr[0] = 10;
    arr[1] = 10;
    arr[2] = 10;
    arr[3] = 50;
    arr[4] = 50;
    arr[5] = 70;
    arr[6] = 70;
    arr[7] = 70;
    arr[8] = 70;
    arr[9] = 90;
}

short FindNumberPositionInArray(int Number, int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] == Number)
            return i;
    }
    return -1;
}
void AddArrayElement(int Number, int arr[100], int& arrLength)
{
    arrLength++;
    arr[arrLength - 1] = Number;
}

bool IsNumberInArray(int Number, int arr[100], int arrLength)
{
    return FindNumberPositionInArray(Number, arr, arrLength) != -1;
}

void CopyDistinctNumbersToArray(int arrSource[100], int arrDestination[100], int arrLength, int& DestinationLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (!IsNumberInArray(arrSource[i], arrDestination, DestinationLength))
        {
            AddArrayElement(arrSource[i], arrDestination, DestinationLength);
        }
    }
}

void PrintArray(int arr[100], int arrLength)
{
    cout << "{ ";
    for (int i = 0; i < arrLength; i++)
    {
        cout << arr[i] << " ";

    }
    cout << " }";
    cout << "\n";
}




int main() {
   

    int arrSource[100], SourceLength = 0;
    int arrDestination[100], DestinationLength= 0;

    FillArray(arrSource, SourceLength);

    CopyDistinctNumbersToArray(arrSource, arrDestination, SourceLength, DestinationLength);
   
    cout << "\nArray 1 elements:\n";
    PrintArray(arrSource, SourceLength);

    cout << "\nArray 2 distinct elements:\n";
    PrintArray(arrDestination, DestinationLength);


    return 0;
}