#include "queue.h"

Queue::Queue(int s)
{
    myFront = -1;
    myRear = -1;
    QSize = s;
    myArray = new char[QSize];
    for (int i = 0; i < QSize; i++)
    {
        myArray[i] = 0;
    }
}

bool Queue::isEmpty() {
    if (myFront == -1 && myRear == -1) { return true; }
    else { return false; }
}

bool Queue::isFull() {
    if (myRear == (QSize - 1)) { return true; }
    else return false;
}

void Queue::enqueue(char data) {
    if (isFull()) {
        cout << "Queue full" << endl;
        return;
    }
    else if (isEmpty()) {
        myRear = 0;
        myFront = 0;
        myArray[myRear] = data;
    }
    else {
        myRear++;
        myArray[myRear] = data;
    }
}

char Queue::dequeue() {
    char x = '\0';
    if (isEmpty()) {
        cout << "Queue is Empty" << endl;
        return x;
    }
    else if (myRear == myFront) {
        x = myArray[myRear];
        myArray[myFront] = 0;
        myRear = -1;
        myFront = -1;
        return x;
    }
    else {
        x = myArray[myFront];
        myArray[myFront] = 0;
        myFront++;
        return x;
    }
}

void Queue::display() {
    cout << "All values in the Queue: " << endl;
    if (!isEmpty()) {
        for (int i = myFront; i <= myRear; i++) {
            cout << myArray[i] << " ";
        }
        cout << endl;
    }
}