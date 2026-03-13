#include <iostream>
#include <string>
using namespace std;
class Student{
    int roll;
    string name;
    float cgpa;
    public:
//SETTERS
    void setName(string nameVal){
        name = nameVal;
    }
    void setRoll(int rollVal){
        roll = rollVal;
    }
    void setCgpa(float cgpaVal){
        cgpa = cgpaVal;
    }

    //GETTERS
    string getname(){
        return name;
    }
    int getroll(){
        return roll;
    }
    float getcgpa(){
        return cgpa;
    }
};
int main(){
Student s1;
s1.setName("Aman");
s1.setRoll(20);
s1.setCgpa(9);
cout<<"Name:"<<s1.getname()<<endl;
cout<<"Roll no.:"<<s1.getroll()<<endl;
cout<<"CGPA:"<<s1.getcgpa()<<endl;


return 0;
}