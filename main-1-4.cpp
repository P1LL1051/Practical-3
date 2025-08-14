#include <iostream>
#include "Person.h"
PersonList shallowCopyPersonList(PersonList pl);
int main(){int n=3;PersonList src;src.numPeople=n;src.people=new Person[n];for(int i=0;i<n;i++){src.people[i].name="Bob";src.people[i].age=10+i;}PersonList cp=shallowCopyPersonList(src);src.people[1].name="XXX";src.people[1].age=777;for(int i=0;i<n;i++)std::cout<<i<<" "<<cp.people[i].name<<" "<<cp.people[i].age<<"\n";delete[] src.people;return 0;}