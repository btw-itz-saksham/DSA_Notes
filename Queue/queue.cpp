#include<iostream>
#include <list>
using namespace std;

//queue is a linear data structure which follows the principle of FIFO(First In First Out)

///implementing queue using linked list

template<class T>
class Node{
public:
    T data;
    Node<T>* next;

    Node(T val){
        data = val;
        next = NULL;
    }
};


template<class T>
class Queue{
    Node<T>* front;
    Node<T>* rear;

public:
    Queue(){
        front = rear = NULL;
    }

    void enqueue(T val){                //intenally push_back operation is perfromed    
        Node<T>* newNode = new Node<T>(val);

        if(front == NULL){
            front = rear = newNode;
        }
        else{
            rear -> next = newNode;
            rear = newNode;
        }
    }

    void dequeue(){               //internally pop_front operation is performed
        Node<T>* temp = front;
        front = front->next;
        temp->next = NULL;
        delete temp;
    }

    int getfront(){
        if(front == NULL){
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        return front->data;
    }

    bool isEmpty(){
        if(front == NULL){
            return true;
        }
        else{
            return false;
        }
    }
};

int main(){

    Queue<int> q;

    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.dequeue();
    q.enqueue(4);

    while(!q.isEmpty()){
        cout<<q.getfront()<<endl;
        q.dequeue();
    }

    return 0;
}