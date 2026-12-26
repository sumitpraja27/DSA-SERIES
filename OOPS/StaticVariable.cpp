#include <iostream>
using namespace std;
// ***************STATIC IS SAME FOR ALL OBJECTS.**********************
// Understanding the static variable by using class.
class Bike{
public: 
static int noOfBikes;// This belongs to class only and depends on class only.
// Iska matlab ye hai ki jab koi naya object banega tab tab noOfBikes nhi banega vo ek baar hi banega, baaki tyreSize and engineSize har baar banega jab naya object banega.
int tyreSize;
int engineSize;

Bike(int tyreSize, int engineSize = 200){ // Constructor
    this ->tyreSize = tyreSize;
    this ->engineSize = engineSize;
}

static void increaseNoOfBikes(){// static function se hamesha static data(noOfBikes) member hi access kar sakte hai
    // non static nhi kar sakte jaise tyreSize and engineSize.
    noOfBikes++;
}
};

// Understanding the static variable by using function.
void print(){
    static int b = 10;
    cout<<b<<endl;
    b++;// 11,12 
}
int Bike:: noOfBikes = 10;

int main(){
Bike royalEnfield(15,350);
Bike bajaj(13); 
royalEnfield.increaseNoOfBikes();
Bike:: increaseNoOfBikes();
cout<<royalEnfield.noOfBikes<<endl;
cout<<bajaj.noOfBikes<<endl;
cout<<royalEnfield.engineSize<<" "<<royalEnfield.tyreSize<<endl;
cout<<royalEnfield.engineSize<<" "<<royalEnfield.tyreSize<<endl;

}
