#include <iostream>
using namespace std;

int main()
{

    int y;
    cout << "Enter The Year: ";
    cin >> y;

    if (y % 400 == 0)
    {
        cout << "Leap year." << endl;
    }
    else if (y % 100 == 0)
    {
        cout << "Not a Leap Year." << endl;
    }
    else if (y % 4 == 0)
    {
        cout << "Leap Year." << endl;
    }
    else
    {
        cout << "Not a Leap Year." << endl;
    }

    return 0;
}