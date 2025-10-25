#include <iostream>
#include <string>
using namespace std;
void readInput(int *num1, int *num2);
int main() {
    int dividend, divisor = 1, quotient;
    try {
        readInput(&dividend, &divisor);
        quotient = dividend / divisor;
        cout << "quotient = " << quotient << endl;       
    }
    catch (int val) { 
        cout << "Error the divisor is " << val << endl;
    }
    catch (string errorStr) {
        cout << errorStr << endl;
    }
    catch(...) {
        cout << "Unknown error" << endl;
    }
    return 0;
}
void readInput(int *num1, int *num2) {
    string inputStrFailed {"You need to enter only 2 integers seperated by space"};
    string negativeDivisor {"Negative divisor is not allowed"};
    cout << "Enter dividend and divisor separated by space ";
    cin >> *num1 >> *num2;
    if (!cin) {
        throw inputStrFailed;
    } else if(*num2 < 0) {
        throw negativeDivisor;
    } else if (*num2 == 0) {
        throw *num2;
        //throw 3.2;
    }
}