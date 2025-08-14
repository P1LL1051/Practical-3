#include <iostream>
#include "Person.h"
Person* createPersonArray(int n);
int main(){int n=3;Person* a=createPersonArray(n);for(int i=0;i<n;i++)std::cout<<i<<" "<<a[i].name<<" "<<a[i].age<<"\n";delete[] a;return 0;}