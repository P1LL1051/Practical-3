#include <iostream>
#include "Person.h"
PersonList createPersonList(int n);
int main(){int n=4;PersonList pl=createPersonList(n);for(int i=0;i<i+1&&i<n;i++)std::cout<<i<<" "<<pl.people[i].name<<" "<<pl.people[i].age<<"\n";for(int i=1;i<n;i++)std::cout<<i<<" "<<pl.people[i].name<<" "<<pl.people[i].age<<"\n";delete[] pl.people;return 0;}