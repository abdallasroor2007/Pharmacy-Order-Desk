#include<iostream>
#include"Queue.h"
using namespace std;

int main (){
Queue q;

cout << "Test empty queue: " << endl;
q.displayQueue();
q.peekPrescription();
q.dequeuePrescription();

cout << "Test Enqueue: " << endl;
q.enqueuePrescription(1, "Ahmed", 101, 2);
q.enqueuePrescription(2, "Omar", 102, 3);
q.enqueuePrescription(3, "Ali", 103, 1);

cout << "Test Displaying queue: " << endl;
q.displayQueue();

cout << "Test peek: " << endl;
q.peekPrescription();

cout << "Test Size of Queue: " << endl;
cout << "Queue Size: " << q.queueSize() << endl;

cout << "Test Duplicated ID: " << endl;
q.enqueuePrescription(2, "Sara", 104, 5);

cout << "Test Dequeue: " << endl;
q.dequeuePrescription();
q.displayQueue();

cout << "Testing removing all prescriptons: " << endl;
q.dequeuePrescription();
q.dequeuePrescription();

cout << "Test dequeue from empty queue: " << endl;
q.dequeuePrescription();

cout << "Test Final Queue Status: " << endl;
cout << "Is Empty: " << q.isQueueEmpty() << endl;
cout << "Is Full: " << q.isQueueFull() << endl;
cout << "Queue Size: " << q.queueSize() << endl;

return 0;

}
