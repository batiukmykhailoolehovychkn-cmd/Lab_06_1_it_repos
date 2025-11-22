#include <iostream>
#include <iomanip>
#include <ctime>
#include <cstdlib>

using namespace std;

const int ARRAY_SIZE = 24;

void Create(int* a, const int size, const int Low, const int High)
{
    for (int i = 0; i < size; i++)
    {
        a[i] = Low + rand() % (High - Low + 1);
    }
}

void Print(int* a, const int size)
{
    cout << "Array:" << endl;
    for (int i = 0; i < size; i++)
    {
        cout << setw(4) << a[i];
    }
    cout << endl << endl;
}

int Sum(int* a, const int size)
{
    int S = 0;
    for (int i = 0; i < size; i++)
    {
        if ((a[i] % 2 == 0) && (a[i] <= 0))
        {
            S += a[i];
        }
    }
    return S;
}

int Count(int* a, const int size)
{
    int C = 0;
    for (int i = 0; i < size; i++)
    {
        if ((a[i] % 2 == 0) && (a[i] <= 0))
        {
            C++;
        }
    }
    return C;
}

void Replace(int* a, const int size)
{
    for (int i = 0; i < size; i++)
    {
        if ((a[i] % 2 == 0) && (a[i] <= 0))
        {
            a[i] = 0;
        }
    }
}

int main()
{
    srand((unsigned)time(NULL));

    const int Low = -15;
    const int High = 75;

    int b[ARRAY_SIZE];

    Create(b, ARRAY_SIZE, Low, High);

    Print(b, ARRAY_SIZE);

    int sumResult = Sum(b, ARRAY_SIZE);
    int countResult = Count(b, ARRAY_SIZE);

    Replace(b, ARRAY_SIZE);

    cout << "--------------------------------" << endl;
    cout << "Criterion: even and <= 0" << endl;
    cout << "Sum:   " << sumResult << endl;
    cout << "Count: " << countResult << endl;
    cout << "--------------------------------" << endl;

    Print(b, ARRAY_SIZE);

    return 0;
}