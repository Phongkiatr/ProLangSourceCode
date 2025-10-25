#include <iostream>
using namespace std;
int main() {
    //int list[4] {1,2,3,4};
    int list[] {1,2,3,4};
    //int list[4]{0};
    /*for(int i{0}; i < 4; i++) {
        cout << "Enter number " << i+1 << " ";
        cin >> list[i];   
    }*/
    for(int i{0}; i < 4; i++) {
        cout << list[i] << " ";   
    }    
    cout << endl;
    //index out of bound but no error or warning messages 
    list[4] = 5;
    cout << list[4]; 
    return 0;
}