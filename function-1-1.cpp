#include "Person.h"
Person* createPersonArray(int n){Person* a=new Person[n];for(int i=0;i<n;i++){a[i].name="John Doe";a[i].age=0;}return a;}