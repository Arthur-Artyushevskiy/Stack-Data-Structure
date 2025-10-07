
#include <iostream>
#include <vector>
#include <cassert>
#include <string>
#include "Stack.hpp"
using namespace std;
int main(int argc, const char * argv[]) {
    vector<string> strings;
    Stack<string> temp(strings);
    temp.pop();
    temp.push("a");
    temp.push("b");
    temp.push("c");
    temp.push("d");
    strings = {"a","b","c","d"};
    assert(temp.stack == strings);
    temp.print();
    
    temp.pop();
    temp.print();
    
    temp.pop();
    temp.print();
    
    cout << endl;
    assert(temp.size() == 2);
    assert(temp.isEmpty() == false);
    cout << "The size of the stack is: " <<temp.size() << endl;
    
    
    cout << endl;
    vector<int> ints;
    Stack<int> temp_int(ints);
    temp_int.pop();
    temp_int.push(2);
    temp_int.push(5);
    temp_int.push(3);
    temp_int.push(7);
    ints = {2,5,3,7};
    assert(temp_int.stack == ints);
    temp_int.print();
    
    temp_int.pop();
    temp_int.print();
    
    temp_int.pop();
    temp_int.print();
    
    cout << endl;
    assert(temp_int.size() == 2);
    assert(temp_int.isEmpty() == false);
    cout << "The size of the stack is: " <<temp.size() << endl;
    
    cout << endl;
    return EXIT_SUCCESS;
}


