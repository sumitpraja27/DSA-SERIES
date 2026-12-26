#include <iostream>
using namespace std;
class A{
private:
int a_ka_private;
protected:
int a_ka_protected;
public:
int a_ka_public;

};

class B: public A{
public:
int b_ka_public;

void show(){
    a_ka_protected = 5;
}
};

class C: public B{// b_ka_public as public, a_ka_protected, a_ka_public as protected.
public:
int c_ka_public;
};
int main(){

}
