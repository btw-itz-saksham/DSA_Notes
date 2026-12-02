#include<iostream>
using namespace std;

//implementing a circular queue using array

class Queue{
    int *arr;

    int capacity;       // maximum number of elements that can be stored in the queue
    int currentSize;    // current size of the queue
    int f;              // front pointer
    int r;              // rear pointer

public:
    Queue(int capacity){
        arr = new int[capacity];
        this->capacity = capacity;
        currentSize = 0;
        f = 0;  
        r = -1;
    }

    void push(int val){
        if(currentSize == capacity){
            cout<<"Queue is full\n"<<endl;
            return;
        }
        r = (r + 1) % capacity;      // circular increment of rear pointer
        arr[r] = val;
        currentSize++;
    }

    void pop(){
        if(isEmpty()){
            cout<<"Queue is empty\n"<<endl;
            return;
        }
        f = (f + 1) % capacity;      // circular increment of front pointer
        currentSize--;
    }

    int front(){
        if(isEmpty()){
            cout<<"Queue is empty\n"<<endl;
            return -1;
        }
        return arr[f];   
    }

    bool isEmpty(){
        if(currentSize == 0){
            return true;
        }
        else{
            return false;
        }
    }

};

int main(){

    Queue q(5);

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);      // Queue is full

    q.pop();
    cout<<q.front();      // 20
    q.push(60);

    while(!q.isEmpty()){
        cout<<q.front()<<endl;
        q.pop();
    }

    return 0;
}