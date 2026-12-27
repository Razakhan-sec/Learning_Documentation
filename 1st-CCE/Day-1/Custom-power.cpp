#include <iostream>
using namespace std;

int main()
{
    int p;
    int n;
    
    int R = 1;

    cout << "Enter The Number: ";
    cin >> n;
    cout << "Enter The Power: ";
    cin >> p;
    
    for (int i = 0; i < p; i++)
    {
        
        R *= n;
    }

    cout << "Result: " << R << endl;

    return 0;
}