#include <iostream>
#include <string>
using namespace std;
class Student{
    public:
    int roll;
    string name;
    float cgpa;
    void getPercentage(){
        cout<<(cgpa*10)<<"%\n"<<endl;
    }
};
int main(){
Student s1;
cout<<sizeof(s1)<<endl;
s1.roll = 20;
s1.name = "Aman";
s1.cgpa = 9;
cout<<s1.roll<<endl;
cout<<s1.name<<endl;
cout<<s1.cgpa<<endl;
s1.getPercentage();
return 0;
}