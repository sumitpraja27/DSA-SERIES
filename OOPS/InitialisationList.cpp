// It is a way to assign the values 
#include <iostream> 
using namespace std;

class Bike{
public: 
int tyreSize;
int engineSize;

Bike(int tS, int eS= 200) : tyreSize(tS), engineSize(eS){// Initialisation list 

}
    

};
int main(){
Bike tvs(12,150); // object creation
 // Jab hum object banaate hai tab compiler constructor ko call karta hai object ki memory ke liye.
Bike royalEnfield(17,350);
cout<<tvs.tyreSize<<" "<<tvs.engineSize<<endl;
cout<<royalEnfield.tyreSize<<" "<<royalEnfield.engineSize<<endl;
}