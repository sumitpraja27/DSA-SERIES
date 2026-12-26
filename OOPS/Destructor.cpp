// Destructor is used to free the memory when it is not in use.
//Destructor is called when object goes out of scope #include <iostream> 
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
// Constructor and Destructor utni baar call honge jitne objects honge. 
~Bike(){ 
    cout<<"Destructor call hua"<<endl;
}
};

int main(){
Bike tvs(12,150); // object creation
 // Jab hum object banaate hai tab compiler constructor ko call karta hai object ki memory ke liye.
Bike royalEnfield(17,350);

bool flag = true;
if(flag == true){
    Bike bmw(17, 1000);
    cout<<bmw.tyreSize<<" "<<bmw.engineSize<<endl;
}
cout<<tvs.tyreSize<<" "<<tvs.engineSize<<endl;
cout<<royalEnfield.tyreSize<<" "<<royalEnfield.engineSize<<endl;
}
