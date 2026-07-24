#include <iostream>
using namespace std;class A{public:int x;A(int v):x(v){}A operator+(A o){return A(x+o.x);}};int main(){A a(2),b(3);cout<<(a+b).x;}