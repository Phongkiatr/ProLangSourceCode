#include <iostream>
#include <vector>
using namespace std;
int main() {
    int arrayA[] {1,2,3,4,5};
    vector<int> vectorA{1,2,3,4,5};
    for (int val : arrayA) {
        cout << val << " ";
    } 
    cout << endl;
    for (int val : vectorA) {
        cout << val << " ";
    }
    cout << endl;
    return 0;

}