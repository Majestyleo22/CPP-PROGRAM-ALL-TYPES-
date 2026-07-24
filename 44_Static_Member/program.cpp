#include <iostream>
using namespace std;
class A{
public:
static int count;
};
int A::count=5;
int main(){cout<<A::count;}