#include <iostream>
#include <string>
using namespace std;
int main() {
   string name[]{
				"screw",
				"big blue",
				"Titanic"
			};
   for(int i{0}; i < 3; i++) {
      cout <<  name[i] << endl;
   }      

}