# Pharmacy-Order-Desk
CS212 Data Structure Project - Pharmacy Order Desk
Pharmacy Order Desk System


1. Setup

To run this project, you need:

- Visual Studio Community.
- C++ support installed in Visual Studio.
- All project files, including:
  - main.cpp
  - Stack.cpp
  - Queue.cpp
  - LinkedList.cpp
  - BST.cpp

The header files (.h) are included automatically by the .cpp files.

Open the project in Visual Studio and make sure all files are included.


2. Compile

1. Open the project in Visual Studio.
2. Make sure all .cpp files are added to the project.
3. From the menu, select Build.
4. Click Build Solution.
5. Wait until the build is completed successfully.


3. Run

1. After building the project, click Start Without Debugging or press Ctrl + F5.
2. The program will open.
3. A welcome message and the main menu will appear.
4. Enter a number to choose an operation.


4. How to Use the System

When the program starts, the main menu appears. Enter the number of the operation you want.

1. Add Medicine: Enter the medicine ID, name, price, and quantity. If the ID already exists, the medicine is not added.
2. Display All Medicines: Shows all medicines stored in the Linked List.
3. Search Medicine: Enter a medicine ID to search for it in the BST.
4. Update Medicine: Enter a medicine ID that exists, then enter the new name, price, and quantity.
5. Delete Medicine: Enter a medicine ID to remove it from the Linked List and the BST.
6. Add Prescription: Enter the prescription ID, patient name, medicine ID, and quantity. The medicine must exist, and the quantity must be greater than 0 and not more than the available quantity.
7. Display Prescriptions: Shows all prescriptions in the queue.
8. Process Prescription: Processes the first prescription in the queue, reduces the medicine quantity, and stores the dispensed medicine in the stack.
9. Display Recently Dispensed Medicines: Shows the medicines stored in the stack.
10. Exit: Closes the program.

If you enter something that is not a number, the program asks you to enter a number only. If you enter a number that is not in the menu, the program shows "Invalid choice."

5.Contributions


5.Contributions

1.Jana's Contribution:

Stack Implementation

The Stack implementation provides the following operations:

1. Initialize Stack: Initializes the stack and sets the top position to -1.
2. Push Medicine: Adds a dispensed medicine to the top of the stack.
3. Pop Medicine: Removes the most recently dispensed medicine from the stack.
4. Peek Medicine: Displays the most recently dispensed medicine without removing it.
5. Display Stack: Displays all medicines currently stored in the stack.
6. Check if Stack is Empty: Checks whether the stack contains any medicines.
7. Check if Stack is Full: Checks whether the stack has reached its maximum capacity.
8. Stack Size: Returns the current number of medicines stored in the stack.


2.Farida's Contribution

Linked List

Implemented two functions to manage medicine records:

Update: Updates a medicine's information using its ID, including its name, price, and quantity.
Delete: Removes a medicine from the Linked List using its ID.

The functions handle different cases, including updating or deleting existing medicines, handling IDs that do not exist, and deleting the first, middle, or last node. They also handle an empty Linked List.

2. Binary Search Tree (BST.cpp)

Implemented the Inorder Traversal function:

displayInOrder: Uses recursion to traverse the left subtree, display the current medicine's information, and then traverse the right subtree.

This displays all medicines in ascending order according to their IDs.


3. Loogy's Contribution

Medicine Structure (Medicine.h)

Created the Medicine structure to store:

- Medicine ID
- Medicine Name
- Medicine Price
- Medicine Quantity

Linked List (LinkedList.h and LinkedList.cpp)

Implemented the main Linked List functions:

- Insert: Adds a medicine.
- Display: Shows all medicines.
- Search: Finds a medicine using its ID.

Each node stores medicine information and a pointer to the next node.

Binary Search Tree (BST.cpp)

Implemented the BST search function to find a medicine using its ID.

Searching Algorithms

Implemented two searching methods:

- Linear Search: Checks Linked List nodes one by one.
- Recursive Search: Searches for a medicine in the BST using recursion.

We focused on searching instead of sorting because finding medicines by ID is important for the pharmacy system.


4.Eman's Contribution

Main Menu and Integration (main.cpp)

Implemented the main menu and connected all the data structures in one application.

The menu has 10 options:

1. Add Medicine: Reads the medicine ID, name, price, and quantity. It rejects the medicine if the ID already exists in the BST, then adds it to both the Linked List and the BST.

2. Display All Medicines: Displays all medicines from the Linked List.

3. Search Medicine: Searches for a medicine by its ID in the BST.

4. Update Medicine: Finds the medicine by ID in the Linked List, reads the new name, price, and quantity, then updates both the Linked List and the BST.

5. Delete Medicine: Checks that the medicine exists in the Linked List, then removes it from the Linked List and the BST.

6. Add Prescription: Reads the prescription details, checks that the medicine exists and the quantity is valid, then adds the prescription to the Queue.

7. Display Prescriptions: Displays all prescriptions in the Queue.

8. Process Prescription: Takes the first prescription from the Queue, reduces the medicine quantity in both the Linked List and the BST, and pushes the dispensed medicine onto the Stack. If the medicine no longer exists, the prescription is removed from the Queue.

9. Display Recently Dispensed Medicines: Displays the medicines stored in the Stack.

10. Exit: Ends the program.

The helper functions findMedicine (for the Linked List) and findBSTMedicine (for the BST) are used to locate medicines by ID.
Deletion from the BST (deleteBST in BST.cpp) is also part of this work.


5.Maha's Contribution

Queue Functions (Prescriptions)

The Queue stores prescriptions in a circular array with a maximum capacity of 100 prescriptions. Each prescription contains: prescription ID, patient name, medicine ID, and quantity.

1. enqueuePrescription: Adds a new prescription to the end of the Queue. The program checks if the Queue is full and if the prescription ID already exists before adding it.

2. dequeuePrescription: Removes the first prescription from the Queue. If the Queue is empty, a message is displayed.

3. peekPrescription: Shows the first prescription in the Queue (ID, patient name, medicine ID, and quantity) without removing it.

4. displayQueue: Shows all prescriptions stored in the Queue in the order they were added.

5. isQueueEmpty: Returns true if the Queue has no prescriptions.

6. isQueueFull: Returns true if the Queue has reached 100 prescriptions.

7. queueSize: Returns the current number of prescriptions in the Queue.
1. initializeQueue: Resets the Queue to an empty state (front = -1, rear = -1, count = 0).

2. enqueuePrescription: Adds a new prescription to the end of the Queue. The program checks if the Queue is full and if the prescription ID already exists before adding it.

3. dequeuePrescription: Removes the first prescription from the Queue. If the Queue is empty, a message is displayed.

4. peekPrescription: Shows the first prescription in the Queue (ID, patient name, medicine ID, and quantity) without removing it.

5. displayQueue: Shows all prescriptions stored in the Queue in the order they were added.

6. isQueueEmpty: Returns true if the Queue has no prescriptions.

7. isQueueFull: Returns true if the Queue has reached 100 prescriptions.

8. queueSize: Returns the current number of prescriptions in the Queue.

BST Functions (Medicine Search)

The BST stores medicines ordered by medicine ID, which makes searching faster.

1. isDuplicateID: Checks if a medicine ID already exists in the BST. Returns true if found, otherwise false.

2. insertBST: Inserts a medicine into the BST based on its ID. Smaller IDs go to the left and larger IDs go to the right.If the ID already exists, a message is displayed and the medicine is not added.


6.Abdallah's Contribution

Binary Search Tree (BST.cpp)

Implemented the Preorder and Postorder traversal functions:

displayPreOrder: Displays all medicines in the BST using Root → Left → Right order. It displays the medicine's ID, name, price, and quantity.

displayPostOrder: Displays all medicines in the BST using Left → Right → Root order. It displays the medicine's ID, name, price, and quantity.

Both functions use recursive helper functions (preOrderHelper and postOrderHelper) to traverse the tree. If the tree is empty, both functions display "No medicines available."
