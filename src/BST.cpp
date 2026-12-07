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

    }
    if (medicine.MedicineID == temp->data.MedicineID) {
        cout << "MedicineID already exists " << endl;
        return temp;
    }
    if (medicine.MedicineID < temp->data.MedicineID) {temp->left = insertBST(temp->left, medicine);}
    else { temp->right = insertBST(temp->right, medicine); }
    return temp;
}


MedicineTreeNode* getSuccessor(MedicineTreeNode* temp) {

    temp = temp->right;

    while (temp != NULL && temp->left != NULL) {
        temp = temp->left;
    }

    return temp;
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

void preOrderHelper(MedicineTreeNode* temp) {
    if (temp == NULL) {
        return;
    }

    // Root -> Left -> Right
    cout << "Medicine ID: " << temp->data.MedicineID << endl;
    cout << "Medicine Name: " << temp->data.MedicineName << endl;
    cout << "Medicine Price: " << temp->data.MedicinePrice << endl;
    cout << "Medicine Quantity: " << temp->data.MedicineQuantity << endl;
    cout << endl;

    preOrderHelper(temp->left);
    preOrderHelper(temp->right);
}

void BST::displayPreOrder() {
    if (root == NULL) {
        cout << "No medicines available." << endl;
        return;
    }

    preOrderHelper(root);
}

void postOrderHelper(MedicineTreeNode* temp) {
    if (temp == NULL) {
        return;
    }

    // Left -> Right -> Root
    postOrderHelper(temp->left);
    postOrderHelper(temp->right);

    cout << "Medicine ID: " << temp->data.MedicineID << endl;
    cout << "Medicine Name: " << temp->data.MedicineName << endl;
    cout << "Medicine Price: " << temp->data.MedicinePrice << endl;
    cout << "Medicine Quantity: " << temp->data.MedicineQuantity << endl;
    cout << endl;
}

void BST::displayPostOrder() {
    if (root == NULL) {
        cout << "No medicines available." << endl;
        return;
    }

    postOrderHelper(root);

void BST::deleteBST(int medicineID) {

    root = delNode(root, medicineID);
}