
#ifndef Stack_hpp
#define Stack_hpp
#include <stdio.h>
#include <iostream>
#include <vector>
using namespace std;
template <typename T>
class Stack{
public:
    vector<T> stack;
    
    
    Stack(vector<T> stack){
        this->stack = stack;
    }
    
    void push(const T& value){
        stack.push_back(value);
    }
    
    void pop(){
        if(!isEmpty()){
            stack.pop_back();
        }
        else{
            cout << "Invalid: the stack is EMPTY";
        }
    }
    
    bool isEmpty(){
        return (stack.size() == 0) ? true : false;
    }
    
    size_t size(){
        return stack.size();
    }
    
    void print(){
        cout << endl;
        cout << "{";
        int ind = 0;
        for(T element : stack){
            if(ind < stack.size() - 1){
                cout << element << ", ";
            }
            else{
                cout << element;
            }
            ind++;
        }
        cout << "}";
    }
    
};

#endif /* Stack_hpp */
