#include <iostream>  
#include <string>    
#include <cstdlib>   
#include <ctime>     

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

int RandomNumber(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

void Swap(int& A, int& B)
{
    int Temp;   
    Temp = A;   
    A = B;      
    B = Temp;   
}

void FillArrayWith1toN(int arr[100], int arrLength)
{
    
    for (int i = 0; i < arrLength; i++)
         arr[i]=i+1;
}

void ShuffleArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
       // swap(arr[RandomNumber(1, arrLength) - 1], arr[RandomNumber(1, arrLength) - 1]);

        int index1 = RandomNumber(1, arrLength) - 1;
        int index2 = RandomNumber(1, arrLength) - 1;
        Swap(arr[index1], arr[index2]);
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

    srand((unsigned)time(NULL));

    int arr[100];           
    int arr2[100];
    
    int arrLength = ReadPositiveNumber("How many elements ?\n");

    FillArrayWith1toN(arr, arrLength);
    
    cout << "\nArray elements before shuffle:\n";
    PrintArray(arr, arrLength);

    ShuffleArray(arr, arrLength);

    cout << "\nArray elements after shuffle:\n";
    PrintArray(arr, arrLength);

    
    

    return 0;  
}