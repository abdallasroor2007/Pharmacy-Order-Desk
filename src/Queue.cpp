#include<iostream>
#include"Queue.h"
using namespace std;
void Queue::initializeQueue() {
	front = -1;
	rear = -1;
	count = 0;
}
void Queue::enqueuePrescription(int prescriptionID,string patientName,int medicineID,int quantity) {
	if (isQueueFull()) {cout << "queue is full" << endl;}
	else {
		for (int i = 0; i < count; i++) {
			int index = (front + i) % 100;
			if (prescriptions[index].prescriptionID == prescriptionID) {
				cout << "this prescriptionID already exists" << endl;
				return;
			}
		}
		if (isQueueEmpty()) { front = 0; }
			rear = (rear + 1) % 100;
			prescriptions[rear].prescriptionID = prescriptionID;
			prescriptions[rear].patientName = patientName;
			prescriptions[rear].medicineID = medicineID;
			prescriptions[rear].quantity = quantity;
			count++;
			cout << "prescription added successfully" << endl;
	}
}
void Queue::dequeuePrescription() {
	if (isQueueEmpty()) { cout << "queue is empty" << endl; }
	else if (count == 1) {
		front = -1;
		rear = -1;
		count--;
		cout << "prescription removed successfully" << endl;
	}
	else {
		front = (front + 1) % 100;
		count--;
		cout << "prescription removed successfully" << endl;
	}
}
void Queue::peekPrescription() {
	if (isQueueEmpty()) { cout << "queue is empty" << endl; }
	else {
		cout << "first prescription : " << endl;
		cout << "ID : " << prescriptions[front].prescriptionID << endl;
		cout << "patient : " << prescriptions[front].patientName <<endl;
		cout << "medicineID : "<< prescriptions[front].medicineID <<endl;
		cout << "quantity : " << prescriptions[front].quantity << endl;
	}
}
void Queue::displayQueue() {
	if (isQueueEmpty()) { cout << "there is no prescriptions in the queue " << endl; }
	else {
		for (int i = 0; i < count; i++) {
			int index = (front + i) % 100;
			cout << "prescription : " << i + 1 << endl;
			cout << "ID : " << prescriptions[index].prescriptionID << endl;
			cout << "patient : " << prescriptions[index].patientName << endl;
			cout << "medicineID : " << prescriptions[index].medicineID << endl;
			cout << "quantity : " << prescriptions[index].quantity << endl;
			cout << "___________________________________________________" << endl;
		}
	}
}
bool Queue::isQueueEmpty() {
	if (count == 0) { return true; }
	else { return false; }
}
bool Queue::isQueueFull() {
	if (count == 100) { return true; }
	else { return false; }
}
int Queue::queueSize() {
	return count;
}
