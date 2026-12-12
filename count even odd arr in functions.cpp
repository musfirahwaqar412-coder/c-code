
#include <iostream>
using namespace std;

void countEvenOdd(int arr[], int n)
{
    int even = 0, odd = 0;

    for(int i=0; i<n; i++)
    {
        if(arr[i] % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }

    cout << "Even = " << even << endl;
    cout << "Odd = " << odd;
}

int main()
{
    int arr[5];

    cout << "Enter 5 numbers: ";

    for(int i=0; i<5; i++)
    {
        cin >> arr[i];
    }

    countEvenOdd(arr, 5);

    return 0;
}

