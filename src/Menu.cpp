#include <iostream>
#include "Menu.h"
#include "Medicine.h"
#include "BST.h"
#include "LinkedList.h"
#include "Stack.h"
#include "Queue.h"

using namespace std;

// Enter Medicine Data
Medicine readMedicine()
{
    Medicine med;

    cout << "Enter Medicine ID: ";
    cin >> med.MedicineID;

    cout << "Enter Medicine Name: ";
    cin >> med.MedicineName;

    cout << "Enter Medicine Price: ";
    cin >> med.MedicinePrice;

    cout << "Enter Medicine Quantity: ";
    cin >> med.MedicineQuantity;

    return med;
}

// BST Menu
void BSTMenu(BST& bst)
{
    int choice;
    int id;
    Medicine med;

    do
    {
        cout << "\n----- BST Menu -----\n";
        cout << "1. Insert Medicine\n";
        cout << "2. Search Medicine\n";
        cout << "3. Delete Medicine\n";
        cout << "4. Display InOrder\n";
        cout << "0. Back\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            med = readMedicine();
            bst.root = bst.insertBST(bst.root, med);
            break;

        case 2:
            cout << "Enter Medicine ID: ";
            cin >> id;
            bst.searchBST(bst.root, id);
            break;

        case 3:
            cout << "Enter Medicine ID: ";
            cin >> id;
            bst.deleteBST(id);
            break;

        case 4:
            bst.displayInOrder(bst.root);
            break;

        case 0:
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 0);
}

// Linked List Menu
void LinkedListMenu(LinkedList& list)
{
    int choice;
    int id;
    Medicine med;

    do
    {
        cout << "\n----- Linked List Menu -----\n";
        cout << "1. Insert Medicine\n";
        cout << "2. Display Medicines\n";
        cout << "3. Search Medicine\n";
        cout << "4. Update Medicine\n";
        cout << "5. Delete Medicine\n";
        cout << "0. Back\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            med = readMedicine();
            list.insertMedicine(med);
            break;

        case 2:
            list.displayMedicines();
            break;

        case 3:
            cout << "Enter Medicine ID: ";
            cin >> id;
            list.searchMedicine(id);
            break;

        case 4:
            cout << "Enter Medicine ID: ";
            cin >> id;
            med = readMedicine();
            list.updateMedicine(id, med);
            break;

        case 5:
            cout << "Enter Medicine ID: ";
            cin >> id;
            list.deleteMedicine(id);
            break;

        case 0:
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 0);
}

// Stack Menu
void StackMenu(Stack& s)
{
    int choice;
    Medicine med;

    do
    {
        cout << "\n----- Stack Menu -----\n";
        cout << "1. Push Medicine\n";
        cout << "2. Pop Medicine\n";
        cout << "3. Peek Medicine\n";
        cout << "4. Display Stack\n";
        cout << "0. Back\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            med = readMedicine();
            pushMedicine(s, med);
            break;

        case 2:
            popMedicine(s);
            break;

        case 3:
            peekMedicine(s);
            break;

        case 4:
            displayMedicine(s);
            break;

        case 0:
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 0);
}

// Queue Menu
void QueueMenu(Queue& q)
{
    int choice;
    int prescriptionID;
    int medicineID;
    int quantity;
    string patientName;

    do
    {
        cout << "\n----- Queue Menu -----\n";
        cout << "1. Add Prescription\n";
        cout << "2. Remove Prescription\n";
        cout << "3. Peek Prescription\n";
        cout << "4. Display Queue\n";
        cout << "0. Back\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter Prescription ID: ";
            cin >> prescriptionID;

            cout << "Enter Patient Name: ";
            cin >> patientName;

            cout << "Enter Medicine ID: ";
            cin >> medicineID;

            cout << "Enter Quantity: ";
            cin >> quantity;

            q.enqueuePrescription(prescriptionID, patientName,
                medicineID, quantity);
            break;

        case 2:
            q.dequeuePrescription();
            break;

        case 3:
            q.peekPrescription();
            break;

        case 4:
            q.displayQueue();
            break;

        case 0:
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 0);
}

// Main Menu
void mainMenu()
{
    BST bst;
    LinkedList list;
    Stack s;
    Queue q;

    initializeStack(s);
    q.initializeQueue();

    int choice;

    do
    {
        cout << "\n===== Pharmacy Order Desk =====\n";
        cout << "1. BST\n";
        cout << "2. Linked List\n";
        cout << "3. Stack\n";
        cout << "4. Queue\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            BSTMenu(bst);
            break;

        case 2:
            LinkedListMenu(list);
            break;

        case 3:
            StackMenu(s);
            break;

        case 4:
            QueueMenu(q);
            break;

        case 0:
            cout << "Thank you for using Pharmacy Order Desk\n";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 0);
}