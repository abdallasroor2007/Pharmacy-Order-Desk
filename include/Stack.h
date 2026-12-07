#pragma once
#include "Medicine.h"

const int Size = 100;

struct Stack{

Medicine medicines[Size];
int top = -1;
};
   void pushMedicine (Stack& s, Medicine m);
   void popMedicine (Stack& s);
   void peekMedicine (Stack s);
   void displayMedicine (Stack s);
   bool isStackEmpty (Stack s);
   bool isStackFull (Stack s);
   int StackSize (Stack s);

