#include <iostream>
#include <string>
#include <assert.h>
using namespace std;

int main() {
    int i; int sum = 0;
    for (i = 1; i <= 10; i++) {
      sum += i; 
    }
    //i = 20;
    sum = 3;
    assert (i == 11);
    assert (sum > 10 && sum <= 5 * 11); 
}