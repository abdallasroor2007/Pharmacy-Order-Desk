#include<iostream>
#include"LinkedList.h"
using namespace std;

int main() {

	LinkedList list;

	Medicine med1 = { 101,"Panadol",50,10 };
	Medicine med2 = { 102,"Brufen",60,15 };
	Medicine med3 = { 103,"Cataflam",70,20 };

	list.insertMedicine(med1);
	list.insertMedicine(med2);
	list.insertMedicine(med3);

	cout << "Test displaying medicines: " << endl;
	list.displayMedicines();

	cout << "Test searching for a existing medicine by ID: " << endl;
	list.searchMedicine(102);

	cout<<"Test searching for a non existing medicine by ID: " << endl;
	list.searchMedicine(999);

	cout << "Test updating a existing medicine: " << endl;
	Medicine updatedMed = { 102,"Brufen Updated",65,18 };
	list.updateMedicine(102, updatedMed);
	list.displayMedicines();

	cout << "Test updating a non existing medicine: " << endl;
	list.updateMedicine(999, updatedMed);

	cout << "Test deleting middle medicine: " << endl;
	list.deleteMedicine(102);
	list.displayMedicines();

	cout << "Test deleting head medicine: " << endl;
	list.deleteMedicine(101);
	list.displayMedicines();

	cout << "Test deleting last medicine: " << endl;
	list.deleteMedicine(103);
	list.displayMedicines();

	cout << "Test deleting a non existing medicine: " << endl;
	list.deleteMedicine(999);

	cout << "Test deleting medicine from empty linked list: " << endl;
	list.deleteMedicine(101);


	return 0;
}
