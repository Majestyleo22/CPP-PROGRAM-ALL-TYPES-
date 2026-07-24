#include <iostream>
using namespace std;
class A{
public:void show() const{cout<<"Hello";}
};
int main(){const A a;a.show();}