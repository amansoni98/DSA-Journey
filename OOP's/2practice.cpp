#include <iostream>
#include <string>
using namespace std;
class User{
    int id;
    string password;
    public:
    string username;
    User(int id){
        this->id = id;
    }
     // getter
    string getPassword(){
        return password;
    }
    //setter
    void setPassword(string password){
        this->password = password;
    }
};
int main (){
    User u1(1234);
    u1.username = "AmanSoni";
    u1.setPassword("abc1234");
    cout<<"Username :"<<u1.username<<endl;
    cout<<"Password : "<<u1.getPassword()<<endl;
}