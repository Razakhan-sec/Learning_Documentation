#include <iostream>
using namespace std;

int main (){

int n;
int e = 0;
int o = 0;


cout << "Enter The Number: ";
cin >> n;

for (int i=1; i<=n; i++){
    if (i % 2 == 0) {
        e += i;
    } else if (i % 2 != 0){
        o += i;
    }
}


cout << "Even Sum: " << e << endl;
cout << "Odd Sum: " << o << endl;





    return 0;
}