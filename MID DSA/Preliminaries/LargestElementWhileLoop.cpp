#include <iostream>
using namespace std;

void LargestElementInArray(int DATA[], int N)
{
    int K = 1, LOC = 0, MAX = DATA[0];
    while (K < N)
    {
        if (MAX < DATA[K])
        {
            LOC = K;
            MAX = DATA[K];
        }
        K++;
    }
    cout << "LOC = " << LOC << ", MAX = " << MAX << "\n";
}

int main()
{
    int N ;
    cout << "Enter size of array: ";
    cin >> N;
    cout << endl;

    int DATA[N];
    cout << "Enter elements of array: ";
    for(int i = 0; i < N; i++ ){   
        cin >> DATA[i];
    }
    cout << endl;
    LargestElementInArray(DATA, N);
    return 0;
}
