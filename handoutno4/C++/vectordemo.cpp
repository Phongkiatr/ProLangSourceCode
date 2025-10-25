#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    //vector<int> list;
    //vector<int> list(10); //all elements will be initialized to 0
    //vector<int> list(80,4); //declare list of 80 elements and intilze all to 4
    vector<int> list{1,2,3,4};
    cout << "list[0] " << list[0] << endl;
    cout << "list[0] " << list.at(0) << endl;
    list.at(0) = 5;
    cout << "list[0] " << list.at(0) << endl;
    cout << "the list size is " << list.size() << endl;
    
    //cout << list[4] << endl; //no error messages 
    //cout << list.at(4) << endl; //error index out of bound
    /*for(int i{0}; i < list.size();i++) {
        cout << "Enter number " << i+1 << " ";
        cin >> list.at(i);
    }*/
    /*list.push_back(99);
    cout << "the list size is " << list.size() << endl;
    for(int i{0}; i < list.size(); i++) {
        cout << list.at(i) << " ";   
    }    
    cout << endl;
    list.pop_back();
    cout << "the list size is " << list.size() << endl;
    for(int i{0}; i < list.size(); i++) {
        cout << list.at(i) << " ";   
    }
    cout << endl;
    reverse(list.begin(), list.end());
    for(int i{0}; i < list.size(); i++) {
        cout << list.at(i) << " ";   
    }
    cout << endl;
    //sort(list.begin(), list.end()); //sort in ascending order
    sort(list.begin(), list.end(), greater<int>()); //sort in descending order
    for(int i{0}; i < list.size(); i++) {
        cout << list.at(i) << " ";   
    }
    cout << endl;
    vector <int> list1 = list;
    for(int i=0; i < list1.size(); i++) {
        cout << list1.at(i) << " ";   
    }*/
    return 0;
}