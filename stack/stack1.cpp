#include<iostream>
#include<vector>
using namespace std;

//implimenting stack using class template
//when we want to store all types of data types in the vector , we use class template


template<class T>
class Stack{
    vector<T> vector;
public:
    void push(T val){
        vector.push_back(val);
    }
    void pop(){
        vector.pop_back();
    }
    T top(){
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
    Stack <int>s;         //specefiying our stack of that type

    s.push(3);
    s.push(2);
    s.push(1);

    while(! s.isEmpty()){
        cout<< s.top()<<" ";
        s.pop();
    }

    return 0;
}