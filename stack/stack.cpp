#include<iostream>
#include <vector>
using namespace std;

//stack implementation using vector/array

class Stack{
    vector<int> vector;
public:
    void push(int val){
        vector.push_back(val);
    }
    void pop(){
        vector.pop_back();
    }
    int top(){
        if(isEmpty()){
            cout<<"stack is empty:stack underflow"<<endl;
        }
        int lastidx = vector.size() - 1 ;
        return vector[lastidx];
    }

    bool isEmpty(){
        if(vector.size() == 0){
            return true;
        }
        else{
            return false;
        }
    }

};

int main(){
    Stack s;

    s.push(3);
    s.push(2);
    s.push(1);

    while(! s.isEmpty()){
        cout<< s.top()<<" ";
        s.pop();
    }

    return 0;
}