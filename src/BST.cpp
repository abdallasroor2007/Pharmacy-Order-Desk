#include"BST.h"
#include<iostream>
using namespace std;

bool BST::searchBST(MedicineTreeNode* temp,int medicineID) {

    if (temp == NULL) {
        cout << "Medicine not Found" << endl;
        return false;
    }

    if (temp->data.MedicineID == medicineID) {
        cout << "Medicine Found " << endl;
        return true;
    }

    else if (medicineID < temp->data.MedicineID) {
        return searchBST(temp->left, medicineID);
    }
   
    else {
        return searchBST(temp->right,medicineID);
    }
    
}

void inOrderHelper(MedicineTreeNode* temp) {

    if (temp == NULL) {
        return;
    }

    inOrderHelper(temp->left);

    cout << "Medicine ID: " << temp->data.MedicineID << endl;
    cout << "Medicine Name: " << temp->data.MedicineName << endl;
    cout << "Medicine Price: " << temp->data.MedicinePrice << endl;
    cout << "Medicine Quantity: " << temp->data.MedicineQuantity << endl;
    cout << endl;

    inOrderHelper(temp->right);
}

void BST::displayInOrder() {

    if (root == NULL) {
        cout << "No medicines available." << endl;
        return;
    }

    inOrderHelper(root);
}
bool BST::isDuplicateID(int medicineID) {
    MedicineTreeNode* temp = root;

    while (temp != NULL) {
        if (temp->data.MedicineID == medicineID) {
            return true;
        }
        else if (medicineID < temp->data.MedicineID) {
            temp = temp->left;
        }
        else {
            temp = temp->right;
        }
    }
    return false;
}
void BST::insertBST(Medicine medicine) {
    ""

    if (isDuplicateID(medicine.MedicineID)) {
        cout << "Medicine ID already exists " << endl;
        return;
    }

    MedicineTreeNode* newNode = new MedicineTreeNode;
    newNode->data = medicine;
    newNode->left = NULL;
    newNode->right = NULL;

    if (root == NULL) {
        root = newNode;
        cout << "Medicine added successfully " << endl;
        return;
    }

    MedicineTreeNode* temp = root;

    while (temp != NULL) {
        if (medicine.MedicineID < temp->data.MedicineID) {
            if (temp->left == NULL) {
                temp->left = newNode;
                break;
            }
            temp = temp->left;
        }
        else {
            if (temp->right == NULL) {
                temp->right = newNode;
                break;
            }
            temp = temp->right;
        }
    }

    cout << "Medicine added successfully " << endl;
}

void BST::deleteBST(int medicineID) {
    MedicineTreeNode* temp = root;
    MedicineTreeNode* parent = NULL;

    while (temp != NULL && temp->data.MedicineID != medicineID) {
        parent = temp;
        if (medicineID < temp->data.MedicineID) {
            temp = temp->left;
        }
        else {
            temp = temp->right;
        }
    }

    if (temp == NULL) {
        cout << "Medicine not Found. " << endl;
        return;
    }

    if (temp->left != NULL && temp->right != NULL) {
        MedicineTreeNode* successorParent = temp;
        MedicineTreeNode* successor = temp->right;

        while (successor->left != NULL) {
            successorParent = successor;
            successor = successor->left;
        }

        temp->data = successor->data;
        parent = successorParent;
        temp = successor;
    }

    MedicineTreeNode* childNode = NULL;
    if (temp->left != NULL) {
        childNode = temp->left;
    }
    else {
        childNode = temp->right;
    }

    if (parent == NULL) {
        root = childNode;
    }
    else if (parent->left == temp) {
        parent->left = childNode;
    }
    else {
        parent->right = childNode;
    }

    delete temp;
    cout << "Medicine deleted successfully " << endl;
}
