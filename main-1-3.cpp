#include <iostream>
#include "Person.h"
PersonList deepCopyPersonList(PersonList pl);
int main(){int n=3;PersonList src;src.numPeople=n;src.people=new Person[n];for(int i=0;i<n;i++){src.people[i].name="Alice";src.people[i].age=i;}PersonList cp=deepCopyPersonList(src);src.people[0].name="ZZZ";src.people[0].age=99;for(int i=0;i<n;i++)std::cout<<i<<" "<<cp.people[i].name<<" "<<cp.people[i].age<<"\n";delete[] src.people;delete[] cp.people;return 0;}