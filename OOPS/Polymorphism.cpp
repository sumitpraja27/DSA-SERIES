// We can perform POLYMORPHISM by using FUNCTION OVERLOADING and FUNCTION OVERRIDING.
//Function Overloading means functions with same name but different parameters.
// poly = many , morphism = forms.
// 1) compile-time poly(func. overloading and operator overloading).  
// 2) run-time poly.(func. overriding)
#include <iostream> 
using namespace std;

class Bike{
public: 
int tyreSize;
int engineSize;

Bike(int tyreSize, int engineSize){ // Constructor
    this ->tyreSize = tyreSize;
    this ->engineSize = engineSize;
cout<<"Constructor call hua"<<endl;
}
// constructor overloading
Bike(int tS, int eS) : tyreSize(tS), engineSize(eS){}
Bike(int tS): tyreSize(tS), engineSize(100){}
Bike(): tyreSize(12), engineSize(100){}
};

void calculateArea(int l, int b){
cout<<l*b<<endl;
}
void calculateArea(int s){
    cout<<s*s<<endl;
}
void calculateArea(double s){
    cout<<3.14*s*s<<endl;
}

int main(){
calculateArea(2,3);
}
