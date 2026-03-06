#include <iostream>
using namespace std;

int main()
{
    int n;
    cout <<"Enter Array Size: ";
    cin >> n;

    int a[10];
    int s = 0;

    cout <<"Enter values: ";
    for (int i=0;i<n;i++)
    {
        cin >> a[i];
        s=s+a[i];
    }

    cout <<"Sum of Array: " << s;
    return 0;
}
