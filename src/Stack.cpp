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
   cout<<"Removed Medicine:"<< s.medicines[s.top].MedicineName<<"\n";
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
    cout<<"Medicine ID:"<< s.medicines[s.top].MedicineID<<"\n";
    cout<<"Medicine Name:"<< s.medicines[s.top].MedicineName<<"\n";
    cout<<"Medicine Price:"<< s.medicines[s.top].MedicinePrice<<"\n";
    cout<<"Medicine Quantity:"<< s.medicines[s.top].MedicineQuantity<<"\n";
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
        cout<<"Medicine ID:"<< s.medicines[i].MedicineID<<"\n";
        cout<<"Medicine Name:"<< s.medicines[i].MedicineName<<"\n";
        cout<<"Medicine Price:"<< s.medicines[i].MedicinePrice<<"\n";
        cout<<"Medicine Quantity:"<< s.medicines[i].MedicineQuantity<<"\n";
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
    return (s.top + 1);
}

