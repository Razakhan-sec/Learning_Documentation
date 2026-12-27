#include <iostream>
using namespace std;

int main()
{

    int n;

    cout << "Enter The Number: ";
    cin >> n;
  
    long long f = 1;
    for (int i = 0; i < n; i++)
    {
        f *= (n-i); 
    }

    cout << f << endl;

    return 0;
}