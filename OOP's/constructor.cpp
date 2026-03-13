#include <iostream>
using namespace std;
class Car{
    string name;
    string color;
    public:
    Car(string nameval , string colorval){
        cout<<"Constructor Called...\n";
        name = nameval;
        color = colorval;
    }

    //THIS POINTER
    Car(string name , string color){
        cout<<"Constructor Called...\n";
        this -> name = name;
        this -> color = color;
    }
    string getName(){
        return name;
    }
    string getColor(){
        return color;
    }
    // void display(){
    //     cout<<"Name :"<<name<<endl;
    //     cout<<"Color :"<<color<<endl;
    // }
    void start(){
        cout<<"Car Started...\n";
    }
    void stop(){
        cout<<"Car Stoped...\n";
    }

};
int main(){
    // Car c1;
    Car c1("Toyota" , "red");
    cout<<"name : "<<c1.getName();
    // c1.start();
    // c1.stop();
}