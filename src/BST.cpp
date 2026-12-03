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
void BST::displayInOrder(MedicineTreeNode* temp) {

    if (temp == NULL)
    {
        return;
    }

    displayInOrder(temp->left);

    cout << "Medicine ID: " << temp->data.MedicineID << endl;
    cout << "Medicine Name: " << temp->data.MedicineName << endl;
    cout << "Medicine Price: " << temp->data.MedicinePrice << endl;
    cout << "Medicine Quantity: " << temp->data.MedicineQuantity << endl;

    displayInOrder(temp->right);
}

bool BST::isDuplicateID(int medicineID) {
    MedicineTreeNode* temp = root;
    while (temp!= NULL) {
        if (temp->data.MedicineID == medicineID) { return true; }
        else if (medicineID < temp->data.MedicineID) { temp = temp->left; }
        else { temp = temp->right; }
    }
    return false;
}

MedicineTreeNode* BST::insertBST(MedicineTreeNode* temp, Medicine medicine) {
    if (temp == NULL) {
        MedicineTreeNode* newNode = new MedicineTreeNode;
        newNode->data = medicine;
        newNode->left = NULL;
        newNode->right = NULL;
        return newNode;
    }
    if (medicine.MedicineID == temp->data.MedicineID) {
        cout << "MedicineID already exists " << endl;
        return temp;
    }
<<<<<<< HEAD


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






MedicineTreeNode* getSuccessor(MedicineTreeNode* temp) {

    temp = temp->right;

    while (temp != NULL && temp->left != NULL) {
        temp = temp->left;
    }

    return temp;
}

MedicineTreeNode* delNode(MedicineTreeNode* temp, int medicineID) {

    if (temp == NULL)
        return temp;

    if (medicineID < temp->data.MedicineID)
        temp->left = delNode(temp->left, medicineID);

    else if (medicineID > temp->data.MedicineID)
        temp->right = delNode(temp->right, medicineID);

    else {

        if (temp->left == NULL) {

            MedicineTreeNode* newNode = temp->right;

            delete temp;

            return newNode;
        }

        if (temp->right == NULL) {

            MedicineTreeNode* newNode = temp->left;

            delete temp;

            return newNode;
        }

        MedicineTreeNode* succ = getSuccessor(temp);

        temp->data = succ->data;

        temp->right = delNode(temp->right, succ->data.MedicineID);
    }

    return temp;
}

    if (medicine.MedicineID < temp->data.MedicineID) {temp->left = insertBST(temp->left, medicine);}
    else { temp->right = insertBST(temp->right, medicine); }
    return temp;
}


void BST::deleteBST(int medicineID) {

    root = delNode(root, medicineID);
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

