#include <iostream>
using namespace std;
class Student{
public:int id;
Student(int x){id=x;}
Student(const Student &s){id=s.id;}
};
int main(){Student s1(101);Student s2=s1;cout<<s2.id;}