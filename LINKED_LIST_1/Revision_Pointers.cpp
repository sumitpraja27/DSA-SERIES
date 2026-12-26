#include <iostream>
using namespace std;
class Student{// class is a User defined datatype.
public:
string name;
int rno;
float marks;
Student(string name, int rno, float marks){
this->name = name;
this->rno = rno;
this->marks = marks;
}
};
void change(Student* s){
    s->name = "Raghav";
}
// Changing the values by using the POINTER.
int main(){
Student s("Sumit Prajapati",70,79);
cout<<s.name<<endl;
change(&s);
cout<<s.name<<endl;
}