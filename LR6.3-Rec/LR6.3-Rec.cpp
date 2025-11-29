#include <iostream>
#include <iomanip>
#include <ctime>

using namespace std;

void Create(int* a, const int size, const int Low, const int High, int i);
void Print(int* a, const int size, int i);
void SwapPairs(int* a, const int size, int i);

template <typename T>
void Create(T* a, const int size, const T Low, const T High, int i);
template <typename T>
void Print(T* a, const int size, int i);
template <typename T>
void SwapPairs(T* a, const int size, int i);

int main()
{
    srand((unsigned)time(NULL));

    const int n = 10;
    int a[n];
    int Low = -10, High = 10;

    cout << "Standard Recursive (int)" << endl;
    Create(a, n, Low, High, 0);
    cout << "Original: ";
    Print(a, n, 0);

    SwapPairs(a, n, 0);

    cout << "Modified: ";
    Print(a, n, 0);
    cout << endl;


    cout << "Template Recursive (double)" << endl;
    double b[n];
    double LowD = -5.5, HighD = 5.5;

    Create(b, n, LowD, HighD, 0);
    cout << "Original: ";
    Print(b, n, 0);

    SwapPairs(b, n, 0);

    cout << "Modified: ";
    Print(b, n, 0);

    return 0;
}

void Create(int* a, const int size, const int Low, const int High, int i) 
{
    if (i < size) 
    {
        a[i] = Low + rand() % (High - Low + 1);
        Create(a, size, Low, High, i + 1); 
    }
}

void Print(int* a, const int size, int i) 
{
    if (i < size) 
    {
        cout << setw(4) << a[i];
        Print(a, size, i + 1); 
    }
    else 
    {
        cout << endl;
    }
}

void SwapPairs(int* a, const int size, int i) 
{
    if (i < size - 1) 
    {
        int temp = a[i];
        a[i] = a[i + 1];
        a[i + 1] = temp;
        SwapPairs(a, size, i + 2);
    }
}

template <typename T>
void Create(T* a, const int size, const T Low, const T High, int i) 
{
    if (i < size) 
    {
        a[i] = (T)(Low + rand() % (int)(High - Low + 1));
        Create(a, size, Low, High, i + 1);
    }
}

template <typename T>
void Print(T* a, const int size, int i) 
{
    if (i < size) 
    {
        cout << setw(6) << setprecision(2) << a[i];
        Print(a, size, i + 1);
    }
    else 
    {
        cout << endl;
    }
}

template <typename T>
void SwapPairs(T* a, const int size, int i) 
{
    if (i < size - 1) 
    {
        T temp = a[i];
        a[i] = a[i + 1];
        a[i + 1] = temp;
        SwapPairs(a, size, i + 2);
    }
}