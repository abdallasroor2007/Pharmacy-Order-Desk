// src/main.cpp - Pharmacy Management System (menu-driven)
#include <iostream>
#include <string>
#include <limits>

#include "../include/Medicine.h"
#include "../include/LinkedList.h"
#include "../include/Stack.h"
#include "../include/Queue.h"
#include "../include/BST.h"

using namespace std;


int nextPrescriptionID = 1;

int readInt(const string& prompt) {
    int x;
    while (true) {
        cout << prompt;
        if (cin >> x) { cin.ignore(numeric_limits<streamsize>::max(), '\n'); return x; }
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input, enter a number.\n";
    }
}

double readDouble(const string& prompt) {
    double x;
    while (true) {
        cout << prompt;
        if (cin >> x) { cin.ignore(numeric_limits<streamsize>::max(), '\n'); return x; }
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input, enter a number.\n";
    }
}

string readLine(const string& prompt) {
    string s;
    cout << prompt;
    getline(cin, s);
    return s;
}

// keep list + BST synchronized
void addToInventory(const Medicine& m) {
    insertMedicine(m);
    insertBST(m);
}

void loadInitialData() {
    Medicine data[10] = {
        { 101, "Panadol", 50, 20 },{ 102, "Brufen", 35, 15 },
        { 103, "Cataflam", 45, 10 },{ 104, "Strepsils", 55, 18 },
        { 105, "Voltaren", 65, 0 },{ 106, "Bronchicum", 80, 5 },
        { 107, "Amoclan", 75, 12 },{ 108, "Zyrtec", 60, 10 },
        { 109, "Flagyl", 40, 15 },{ 110, "Betadine", 40, 8 }
    };
    for (int i = 0; i < 10; i++) addToInventory(data[i]);
}

void addMedicine() {
    Medicine m;
    m.medicineID = readInt("Medicine ID: ");
    if (isDuplicateID(m.medicineID)) { cout << "ID already exists.\n"; return; }
    m.medicineName = readLine("Name: ");
    m.medicinePrice = readDouble("Price (EGP): ");
    m.medicineQuantity = readInt("Quantity: ");
    if (m.medicinePrice < 0 || m.medicineQuantity < 0) { cout << "Negative values not allowed.\n"; return; }
    addToInventory(m);
    cout << "Medicine added.\n";
}

void searchForMedicine() {
    int id = readInt("Medicine ID: ");
    Medicine* m = getMedicine(id);
    if (m) cout << m->medicineID << " | " << m->medicineName << " | "
        << m->medicinePrice << " EGP | Qty: " << m->medicineQuantity << "\n";
    else   cout << "Medicine not found.\n";
}

void updateAMedicine() {
    int id = readInt("Medicine ID to update: ");
    if (!searchMedicine(id)) { cout << "Medicine not found.\n"; return; }
    Medicine m;
    m.medicineID = id;
    m.medicineName = readLine("New name: ");
    m.medicinePrice = readDouble("New price: ");
    m.medicineQuantity = readInt("New quantity: ");
    if (m.medicinePrice < 0 || m.medicineQuantity < 0) { cout << "Negative values not allowed.\n"; return; }
    updateMedicine(id, m);
    deleteBST(id);
    insertBST(m);
    cout << "Medicine updated.\n";
}

void deleteAMedicine() {
    int id = readInt("Medicine ID to delete: ");
    if (!searchMedicine(id)) { cout << "Medicine not found.\n"; return; }
    deleteMedicine(id);
    deleteBST(id);
    cout << "Medicine deleted.\n";
}

void addPrescription() {
    if (isQueueFull()) { cout << "Queue is full.\n"; return; }
    string patient = readLine("Patient name: ");
    int medID = readInt("Medicine ID: ");
    int qty = readInt("Quantity: ");
    if (qty <= 0) { cout << "Quantity must be > 0.\n"; return; }
    if (!searchBST(medID)) { cout << "Medicine ID doesn't exist.\n"; return; }
    enqueuePrescription(nextPrescriptionID, patient, medID, qty);
    cout << "Prescription #" << nextPrescriptionID << " added.\n";
    nextPrescriptionID++;
}

void processPrescription() {
    if (isQueueEmpty()) { cout << "No prescriptions.\n"; return; }
    Prescription p = peekPrescription();
    Medicine* found = getMedicine(p.medicineID);

    if (!found) {
        cout << "Rejected: medicine not found.\n";
    }
    else if (found->medicineQuantity < p.quantity) {
        cout << "Rejected: only " << found->medicineQuantity << " in stock.\n";
    }
    else {
        Medicine m = *found;               // copy
        m.medicineQuantity -= p.quantity;
        updateMedicine(m.medicineID, m);
        deleteBST(m.medicineID);
        insertBST(m);

        Medicine dispensed = m;
        dispensed.medicineQuantity = p.quantity;
        if (!isStackFull()) pushMedicine(dispensed);
        cout << "Processed #" << p.prescriptionID << ": " << p.quantity
            << " x " << m.medicineName << " for " << p.patientName << ".\n";
    }
    dequeuePrescription();
}

int main() {
    initializeStack();
    initializeQueue();
    loadInitialData();

    int choice;
    do {
        cout << "\n===== Pharmacy Management System =====\n"
            << "1. Add Medicine\n2. Display Medicines\n3. Search Medicine\n"
            << "4. Update Medicine\n5. Delete Medicine\n6. Add Prescription\n"
            << "7. Process Prescription\n8. Display Prescription Queue\n"
            << "9. Display Recently Dispensed Medicines\n10. Exit\n";
        choice = readInt("Choice: ");

        switch (choice) {
        case 1:  addMedicine(); break;
        case 2:  displayMedicines(); break;
        case 3:  searchForMedicine(); break;
        case 4:  updateAMedicine(); break;
        case 5:  deleteAMedicine(); break;
        case 6:  addPrescription(); break;
        case 7:  processPrescription(); break;
        case 8:  displayQueue(); break;
        case 9:  displayStack(); break;
        case 10: cout << "Goodbye!\n"; break;
        default: cout << "Invalid choice.\n";
        }
    } while (choice != 10);
    return 0;
}