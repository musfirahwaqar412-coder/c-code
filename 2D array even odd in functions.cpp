
#include <iostream>
using namespace std;

void countEven(int arr[3][3])
{
    int even = 0, odd=0;

    for(int i=0; i<3; i++)
    {
        for(int j=0; j<3; j++)
        {
            if(arr[i][j] % 2 == 0)
            {
                even++;
            }
            else{
            	odd++;
			}
        }
    }
    cout << "Even numbers = " << even << endl;
    cout << "Odd numbers = " << odd;
}

int main()
{
    int arr[3][3];

    cout << "Enter 9 numbers:\n";

    for(int i=0; i<3; i++)
    {
        for(int j=0; j<3; j++)
        {
            cin >> arr[i][j];
        }
    }
    countEven(arr);
    return 0;
}

