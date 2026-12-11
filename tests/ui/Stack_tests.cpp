#include<iostream>
#include "Stack.h"
using namespace std;

int main() {
	Stack s;

	cout << "Test empty stack: "<<endl;
	displayMedicine(s);
	peekMedicine(s);
	popMedicine(s);

	cout << "Test pushing medicine onto stack: " << endl;
	Medicine med1 = { 101,"Panadol",50,10 };
	Medicine med2 = {102,"Brufen",60,15};
	Medicine med3 = { 103,"Cataflam",70,20};

	pushMedicine(s,med1);
	pushMedicine(s,med2);
	pushMedicine(s,med3);

	cout << "Test Displaying stack after pushing medicines: " << endl;
	displayMedicine(s);

	cout << "Test peeking at the top medicine: " << endl;
	peekMedicine(s);

	cout << "Test Stack Size: " << endl;
	cout << "Stack Size: " << StackSize(s) << endl;

	cout << "Test Popping medicine from stack: " << endl;
	popMedicine(s);
	displayMedicine(s);

	cout << "Test popping all medicines from stack: " << endl;
	popMedicine(s);
	popMedicine(s);

	cout << "Test popping from empty stack:" << endl;
	popMedicine(s);
	
	cout << "Test full stack: " << endl;
	Stack s2;

	for (int i = 0; i < Size;i++) {
		Medicine med = { i + 1, "Medicine",50,10 };
		pushMedicine(s2, med);
	}

    cout<<"Is Full: "<<isStackFull(s2)<<endl;
    cout << "Stack Size: " << StackSize(s2) << endl;

	cout << "Test Pushing into full stack: " << endl;
	Medicine med4 = { 104,"Aspirin",80,25 };
	pushMedicine(s2, med4);

	cout << "Final Stack Size:" << StackSize(s2) << endl;

	cout << "Test Displaying Full Stack: " << endl;
	displayMedicine(s2);

	cout << "Test Final Stack Status: " << endl;
	cout << "Is Empty: " << isStackEmpty(s2) << endl;
	cout << "Is Full: " << isStackFull(s2) << endl;
	cout << "Stack Size: " << StackSize(s2) << endl;

	return 0;
}