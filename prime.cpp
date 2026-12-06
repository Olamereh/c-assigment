#include <iostream>
using namespace std;

int main() {
    int P_num;
    cout << "ENTER A NUMBER: ";
    cin >> P_num;

    bool prime = true;

    if (P_num < 2) {
        prime = false;
    } 
    
    else {
        for (int i = 2; i * i <= P_num; i++) {
            if (P_num % i == 0) {
                prime = false;
                break;
            }
        }
    }

    if (prime)
       cout << P_num << " is a prime number\n";
    else
       cout << P_num << " is not a prime number\n";
    
    return 0;


}