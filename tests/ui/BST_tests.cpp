#include<iostream>
#include"BST.h"
using namespace std;

int main() {

	BST tree;

	Medicine med1 = { 103,"Cataflam",70,20 };
	Medicine med2 = { 101,"Panadol",50,10 };
	Medicine med3 = { 105,"Bruffen",60,15 };
	Medicine med4 = { 102,"Strepsils",40,12 };
	Medicine med5 = { 104,"Voltaren",80,25 };

	cout << "Test Insertion: " << endl;
	tree.root = tree.insertBST(tree.root, med1);
	tree.root = tree.insertBST(tree.root, med2);
	tree.root = tree.insertBST(tree.root, med3);
	tree.root = tree.insertBST(tree.root, med4);
	tree.root = tree.insertBST(tree.root, med5);

	cout << "Test Duplicated ID: " << endl;
	cout << "ID 103: " << tree.isDuplicateID(103) << endl;
	cout << "ID 999: " << tree.isDuplicateID(999) << endl;

	cout << "Test Search Existing ID: " << endl;
	tree.searchBST(tree.root,102);

	cout << "Test search a non existing ID: " << endl;
	tree.searchBST(tree.root, 999);

	cout << "Test InOrder traversal: " << endl;
	tree.displayInOrder(tree.root);

	cout << "Test PreOrder traversal: " << endl;
	tree.displayPreOrder(tree.root);

	cout << "Test PostOrder traversal: " << endl;
	tree.displayPostOrder(tree.root);

	cout << "Test deleting leaf node: " << endl;
	tree.deleteBST(102);
	tree.displayInOrder(tree.root);

	cout << "Test deleting node with one child: " << endl;
	tree.deleteBST(101);
	tree.displayInOrder(tree.root);

	cout << "Test deleting node with two children: " << endl;
	tree.deleteBST(103);
	tree.displayInOrder(tree.root);

	cout << "Test deleting non existing node: " << endl;
	tree.deleteBST(999);
	tree.displayInOrder(tree.root);

	cout << "Test Search After Deletion: " << endl;
	tree.searchBST(tree.root, 103);


	return 0;
}
