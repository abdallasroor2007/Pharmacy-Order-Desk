#pragma once
#include  "Medicine.h"

struct MedicineTreeNode
 {   
    Medicine data;
    MedicineTreeNode* left;
    MedicineTreeNode* right;
};
struct BST
   {
    MedicineTreeNode* root = nullptr;
    MedicineTreeNode* insertBST (MedicineTreeNode* temp, Medicine medicine);
    bool searchBST (MedicineTreeNode* temp ,int medicineID);
    void deleteBST (int medicineID);
    void displayInOrder(MedicineTreeNode* temp);
    void displayPreOrder(MedicineTreeNode* temp);
    void displayPostOrder(MedicineTreeNode* temp);
    bool isDuplicateID (int medicineID);
   };

