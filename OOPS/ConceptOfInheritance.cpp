#include<iostream>
using namespace std;
class Vehicle{// Base or Parent class
public: 
int tyreSize;
int engineSize;
int light;
string companyName;
};
class Car : public Vehicle{// Car inherits vehicle class OR derived or child class
public: 
int steeringSize;

};
class Bike : public Vehicle{// Bike inherits Vehicle class OR derived or child class
public: 
int handleSize;

};

class A{
private:// private cannot be "accessed" and cannot be "inherited".
    int a_ka_private;
protected:// Can't be accessed, can be inherited. 
    int a_ka_protected;
public:// can be accessed, and can be inherited.
    int a_ka_public;
};

class B: public A{// iska matlab ye hai ki "B" ke liye public hai "A"
public: 
int b_ka_public;
void show(){
    a_ka_protected = 5;
}
};

int main(){
    B b;
    b.b_ka_public = 10  ;

}