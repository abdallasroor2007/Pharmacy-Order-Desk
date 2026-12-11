#include <iostream>
#include "Medicine.h"
#include "BST.h"
#include "LinkedList.h"
#include "Queue.h"
#include "Stack.h"

using namespace std;

int main()
{
    BST tree;
    LinkedList list;
    Queue queue;
    Stack stack;

    Medicine m1;
    m1.MedicineID = 101;
    m1.MedicineName = "Panadol";
    m1.MedicinePrice = 50;
    m1.MedicineQuantity = 20;

    Medicine m2;
    m2.MedicineID = 102;
    m2.MedicineName = "Cataflam";
    m2.MedicinePrice = 30;
    m2.MedicineQuantity = 15;

    cout << "\n===== NORMAL TESTING =====" << endl;

    list.insertMedicine(m1);
    list.insertMedicine(m2);
    list.displayMedicines();

    tree.root = tree.insertBST(tree.root, m1);
    tree.root = tree.insertBST(tree.root, m2);
    tree.displayInOrder(tree.root);

    queue.enqueuePrescription(1, "Abdullah", 101, 3);
    queue.displayQueue();

    pushMedicine(stack, m1);
    displayMedicine(stack);

    cout << "\n===== BOUNDARY TESTING =====" << endl;

    cout << "\nTesting empty Linked List:" << endl;
    LinkedList emptyList;
    emptyList.displayMedicines();
    emptyList.searchMedicine(100);

    cout << "\nTesting empty BST:" << endl;
    BST emptyTree;
    emptyTree.searchBST(emptyTree.root, 100);

    cout << "\nTesting empty Queue:" << endl;
    Queue emptyQueue;
    emptyQueue.displayQueue();
    emptyQueue.dequeuePrescription();

    cout << "\nTesting empty Stack:" << endl;
    Stack emptyStack;
    displayMedicine(emptyStack);
    popMedicine(emptyStack);

    cout << "\nTesting full Queue:" << endl;
    Queue fullQueue;

    for (int i = 1; i <= 100; i++)
    {
        fullQueue.enqueuePrescription(i, "Patient", 101, 1);
    }

    fullQueue.enqueuePrescription(101, "Patient", 101, 1);

    cout << "\nTesting full Stack:" << endl;
    Stack fullStack;

    for (int i = 1; i <= 100; i++)
    {
        pushMedicine(fullStack, m1);
    }

    pushMedicine(fullStack, m2);

    cout << "\n===== INVALID TESTING =====" << endl;

    cout << "\nSearching for invalid Medicine ID:" << endl;
    tree.searchBST(tree.root, 999);

    cout << "\nDeleting invalid Medicine ID:" << endl;
    tree.deleteBST(999);

    cout << "\nSearching in Linked List with invalid ID:" << endl;
    list.searchMedicine(999);

    cout << "\nDeleting invalid Medicine ID from Linked List:" << endl;
    list.deleteMedicine(999);

    cout << "\nTesting duplicate Prescription ID:" << endl;
    queue.enqueuePrescription(1, "Abdullah", 101, 2);

    cout << "\n===== INTEGRATION TESTING =====" << endl;

    Medicine m3;
    m3.MedicineID = 103;
    m3.MedicineName = "Brufen";
    m3.MedicinePrice = 40;
    m3.MedicineQuantity = 10;

    list.insertMedicine(m3);
    tree.root = tree.insertBST(tree.root, m3);

    queue.enqueuePrescription(2, "Abdullah", 103, 2);

    MedicineNode* listTemp = list.head;

    while (listTemp != NULL)
    {
        if (listTemp->data.MedicineID == 103)
        {
            listTemp->data.MedicineQuantity -= 2;
            break;
        }

        listTemp = listTemp->next;
    }

    MedicineTreeNode* treeTemp = tree.root;

    while (treeTemp != NULL)
    {
        if (treeTemp->data.MedicineID == 103)
        {
            treeTemp->data.MedicineQuantity -= 2;
            break;
        }
        else if (103 < treeTemp->data.MedicineID)
        {
            treeTemp = treeTemp->left;
        }
        else
        {
            treeTemp = treeTemp->right;
        }
    }

    pushMedicine(stack, m3);
    queue.dequeuePrescription();

    cout << "\nLinked List after integration:" << endl;
    list.displayMedicines();

    cout << "\nBST after integration:" << endl;
    tree.displayInOrder(tree.root);

    cout << "\nQueue after processing:" << endl;
    queue.displayQueue();

    cout << "\nStack after integration:" << endl;
    displayMedicine(stack);

    cout << "\n===== ALL TESTS FINISHED =====" << endl;

    return 0;
}