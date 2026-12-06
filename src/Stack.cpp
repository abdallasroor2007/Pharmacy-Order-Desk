#include "Stack.h"
#include <iostream>
using namespace std;

void initializeStack (Stack& s)
{
    s.top = -1;
}
void pushMedicine (Stack& s, Medicine m)
{
    if (isStackFull(s))
    {
        cout<<"Stack is full! can't add more medicines"<<"\n";
        return;
    }
    s.top++;
    s.medicines[s.top] = m;
    cout<<"Medicine added to stack successfully"<<"\n";
}
void popMedicine (Stack& s)
{
if (isStackEmpty(s))
{
    cout<<"Stack is Empty! No medicine to remove"<<"\n";
    return;
}
   cout<<"Removed Medicine:"<< s.medicines[s.top].medicineName<<"\n";
   s.top--;
}
void peekMedicine (Stack s)
{
    if (isStackEmpty(s))
    {
        cout<<"Stack is Empty! No recent medicine"<<"\n";
        return;
    }
    cout<<"Most recently dispenced medicine"<<"\n";
    cout<<"Medicine ID:"<< s.medicines[s.top].medicineID<<"\n";
    cout<<"Medicine Name:"<< s.medicines[s.top].medicineName<<"\n";
    cout<<"Medicine Price:"<< s.medicines[s.top].medicinePrice<<"\n";
    cout<<"Medicine Quantity:"<< s.medicines[s.top].medicineQuantity<<"\n";
}
void displayMedicine (Stack s)
{
    if (isStackEmpty(s))
    {
        cout<<"Stack is Empty! No dispensed medicines"<<"\n";
        return;
    }
    cout<<"Recently dispensed medicines:"<<"\n";
    
    for (int i =s.top; i >= 0; i--)
    {
        cout<<"Medicine ID:"<< s.medicines[i].medicineID<<"\n";
        cout<<"Medicine ID:"<< s.medicines[i].medicineID<<"\n";
        cout<<"Medicine Name:"<< s.medicines[i].medicineName<<"\n";
        cout<<"Medicine Price:"<< s.medicines[i].medicinePrice<<"\n";
        cout<<"Medicine Quantity:"<< s.medicines[i].medicineQuantity<<"\n";
    }
}
bool isStackEmpty (Stack s)
{
    return (s.top == -1);
}
bool isStackFull (Stack s)
{
    return (s.top == 99);
}
int StackSize (Stack s)
{
    return (s.top + 1)
}

#include <iostream>
#include "BST.h"
#include "Stack.h"
#include "Queue.h"
#include "LinkedList.h"
using namespace std;

Medicine readMedicine() {
    Medicine m;
    cout << "Enter Medicine ID: ";
    cin >> m.MedicineID;
    cout << "Enter Medicine Name: ";
    cin >> m.MedicineName;
    cout << "Enter Medicine Price: ";
    cin >> m.MedicinePrice;
    cout << "Enter Medicine Quantity: ";
    cin >> m.MedicineQuantity;
    return m;
}

void bstMenu(BST& tree) {
    int choice;
    int id;
    do {
        cout << "\n--- BST Menu ---" << endl;
        cout << "1. Insert Medicine" << endl;
        cout << "2. Search Medicine" << endl;
        cout << "3. Delete Medicine" << endl;
        cout << "0. Back" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
        case 1:
            tree.insertBST(readMedicine());
            break;
        case 2:
            cout << "Enter Medicine ID: ";
            cin >> id;
            tree.searchBST(id);
            break;
        case 3:
            cout << "Enter Medicine ID: ";
            cin >> id;
            tree.deleteBST(id);
            break;
        case 0:
            break;
        default:
            cout << "Invalid choice" << endl;
        }
    } while (choice != 0);
}

void stackMenu(Stack& s) {
    int choice;
    do {
        cout << "\n--- Stack Menu ---" << endl;
        cout << "1. Push Medicine" << endl;
        cout << "2. Pop Medicine" << endl;
        cout << "3. Peek Medicine" << endl;
        cout << "4. Display Medicines" << endl;
        cout << "5. Stack Size" << endl;
        cout << "0. Back" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
        case 1:
            pushMedicine(s, readMedicine());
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
        case 5:
            cout << "Stack size: " << StackSize(s) << endl;
            break;
        case 0:
            break;
        default:
            cout << "Invalid choice" << endl;
        }
    } while (choice != 0);
}

void queueMenu(Queue& q) {
    int choice;
    int prescriptionID;
    string patientName;
    int medicineID;
    int quantity;
    do {
        cout << "\n--- Queue Menu ---" << endl;
        cout << "1. Add Prescription" << endl;
        cout << "2. Process Next Prescription" << endl;
        cout << "3. Peek Prescription" << endl;
        cout << "4. Display Queue" << endl;
        cout << "5. Queue Size" << endl;
        cout << "0. Back" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
        case 1:
            cout << "Enter Prescription ID: ";
            cin >> prescriptionID;
            cout << "Enter Patient Name: ";
            cin >> patientName;
            cout << "Enter Medicine ID: ";
            cin >> medicineID;
            cout << "Enter Quantity: ";
            cin >> quantity;
            q.enqueuePrescription(prescriptionID, patientName, medicineID, quantity);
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
        case 5:
            cout << "Queue size: " << q.queueSize() << endl;
            break;
        case 0:
            break;
        default:
            cout << "Invalid choice" << endl;
        }
    } while (choice != 0);
}

void listMenu(LinkedList& list) {
    int choice;
    int id;
    do {
        cout << "\n--- Linked List Menu ---" << endl;
        cout << "1. Insert Medicine" << endl;
        cout << "2. Display Medicines" << endl;
        cout << "3. Search Medicine" << endl;
        cout << "0. Back" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
        case 1:
            list.insertMedicine(readMedicine());
            break;
        case 2:
            list.displayMedicines();
            break;
        case 3:
            cout << "Enter Medicine ID: ";
            cin >> id;
            list.searchMedicine(id);
            break;
        case 0:
            break;
        default:
            cout << "Invalid choice" << endl;
        }
    } while (choice != 0);
}

int main() {
    BST tree;
    Stack s;
    Queue q;
    LinkedList list;

    initializeStack(s);
    q.initializeQueue();
    list.head = NULL;

    cout << "welcome to Pharmacy Order Desk!" << endl;

    int choice;
    do {
        cout << "\n===== Main Menu =====" << endl;
        cout << "1. BST (Medicine Search)" << endl;
        cout << "2. Stack (Dispensed Medicines)" << endl;
        cout << "3. Queue (Prescriptions)" << endl;
        cout << "4. Linked List (Medicine Inventory)" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
        case 1:
            bstMenu(tree);
            break;
        case 2:
            stackMenu(s);
            break;
        case 3:
            queueMenu(q);
            break;
        case 4:
            listMenu(list);
            break;
        case 0:
            cout << "Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice" << endl;
        }
    } while (choice != 0);

    return 0;
}
    return (s.top + 1);
}
