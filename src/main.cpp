#include <iostream>
#include "Medicine.h"
#include "BST.h"
#include "LinkedList.h"
#include "Queue.h"
#include "Stack.h"

using namespace std;


MedicineNode* findMedicine(LinkedList& list, int id) {
    MedicineNode* temp = list.head;

    while (temp != NULL) {

        if (temp->data.MedicineID == id) {
            return temp;
        }

        temp = temp->next;
    }

    return NULL;
}


MedicineTreeNode* findBSTMedicine(BST& tree, int id) {
    MedicineTreeNode* temp = tree.root;

    while (temp != NULL) {

        if (temp->data.MedicineID == id) {
            return temp;
        }
        else if (id < temp->data.MedicineID) {
            temp = temp->left;
        }
        else {
            temp = temp->right;
        }
    }

    return NULL;
}

int main() {

    LinkedList list;
    BST tree;
    Queue queue;
    Stack stack;

    queue.initializeQueue();

    int choice;

    cout << "Welcome to Pharmacy Order Desk!" << endl;

    do {
        cout << "\n====== MAIN MENU ======" << endl;
        cout << "1. Add Medicine" << endl;
        cout << "2. Display All Medicines" << endl;
        cout << "3. Search Medicine" << endl;
        cout << "4. Update Medicine" << endl;
        cout << "5. Delete Medicine" << endl;
        cout << "6. Add Prescription" << endl;
        cout << "7. Display Prescriptions" << endl;
        cout << "8. Process Prescription" << endl;
        cout << "9. Display Recently Dispensed Medicines" << endl;
        cout << "10. Exit" << endl;

        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Please enter a number only." << endl;
            continue;
        }

        switch (choice) {

        case 1: {
            Medicine med;

            cout << "Enter Medicine ID: ";
            cin >> med.MedicineID;

            if (tree.isDuplicateID(med.MedicineID)) {
                cout << "Medicine ID already exists." << endl;
                break;
            }

            cout << "Enter Medicine Name: ";
            cin >> ws;
            getline(cin, med.MedicineName);

            cout << "Enter Medicine Price: ";
            cin >> med.MedicinePrice;

            cout << "Enter Medicine Quantity: ";
            cin >> med.MedicineQuantity;

            list.insertMedicine(med);
            tree.root = tree.insertBST(tree.root, med);

            cout << "Medicine added successfully." << endl;
            break;
        }

        case 2:
            list.displayMedicines();
            break;

        case 3: {
            int id;

            cout << "Enter Medicine ID: ";
            cin >> id;

            tree.searchBST(tree.root, id);
            break;
        }

        case 4: {
            int id;

            cout << "Enter Medicine ID to update: ";
            cin >> id;

            MedicineNode* medNode = findMedicine(list, id);

            if (medNode == NULL) {
                cout << "Medicine not Found." << endl;
                break;
            }

            Medicine med;

            med.MedicineID = id;

            cout << "Enter New Medicine Name: ";
            cin >> ws;
            getline(cin, med.MedicineName);

            cout << "Enter New Medicine Price: ";
            cin >> med.MedicinePrice;

            cout << "Enter New Medicine Quantity: ";
            cin >> med.MedicineQuantity;

            list.updateMedicine(id, med);

            MedicineTreeNode* bstNode = findBSTMedicine(tree, id);
            if (bstNode != NULL) {
                bstNode->data = med;
            }

            break;
        }

        case 5: {
            int id;

            cout << "Enter Medicine ID to delete: ";
            cin >> id;

            if (findMedicine(list, id) == NULL) {
                cout << "Medicine not Found." << endl;
                break;
            }

            list.deleteMedicine(id);
            tree.deleteBST(id);

            break;
        }

        case 6: {
            int prescriptionID;
            string patientName;
            int medicineID;
            int quantity;

            cout << "Enter Prescription ID: ";
            cin >> prescriptionID;

            cout << "Enter Patient Name: ";
            cin >> ws;
            getline(cin, patientName);

            cout << "Enter Medicine ID: ";
            cin >> medicineID;

            MedicineNode* medNode = findMedicine(list, medicineID);

            if (medNode == NULL) {
                cout << "Medicine not Found." << endl;
                break;
            }

            cout << "Enter Quantity: ";
            cin >> quantity;

            if (quantity <= 0 || quantity > medNode->data.MedicineQuantity) {
                cout << "Invalid quantity." << endl;
                break;
            }

            queue.enqueuePrescription(
                prescriptionID, patientName, medicineID, quantity
            );

            break;
        }

        case 7:
            queue.displayQueue();
            break;

        case 8: {
            if (queue.isQueueEmpty()) {
                cout << "Queue is empty." << endl;
                break;
            }

            if (isStackFull(stack)) {
                cout << "Stack is full. Cannot process prescription." << endl;
                break;

            }

            Prescription p = queue.prescriptions[queue.front];

            MedicineNode* medNode = findMedicine(list, p.medicineID);
            MedicineTreeNode* bstNode = findBSTMedicine(tree, p.medicineID);

            if (medNode == NULL || bstNode == NULL) {
                cout << "Medicine not Found. Prescription will be removed." << endl;
                queue.dequeuePrescription();
                break;
            }

            if (p.quantity > medNode->data.MedicineQuantity) {
                cout << "Not enough medicine quantity." << endl;
                break;
            }

            Medicine dispensedMedicine = medNode->data;

            medNode->data.MedicineQuantity -= p.quantity;
            bstNode->data.MedicineQuantity -= p.quantity;

            dispensedMedicine.MedicineQuantity = p.quantity;

            pushMedicine(stack, dispensedMedicine);

            queue.dequeuePrescription();

            cout << "Prescription processed successfully." << endl;
            break;
        }

        case 9:
            displayMedicine(stack);
            break;

        case 10:
            cout << "Thank you for using Pharmacy Order Desk!" << endl;
            break;

        default:
            cout << "Invalid choice. Please try again." << endl;
        }

    } while (choice != 10);

    return 0;
}