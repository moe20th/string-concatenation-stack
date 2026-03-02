#pragma once
#include <iostream>
using namespace std;

class Queue {
private:
    int myFront;
    int myRear;
    char* myArray;
    int QSize;
public:
    Queue(int);
    bool isEmpty();
    bool isFull();
    void enqueue(char);
    char dequeue();
    void display();


};