#include <iostream>
using namespace std;

class Emp {
    public: 
           string name;
           int age;
           int Eid;
         void getData(string n,int age,int id){
            name=n;
            this->age=age;
            Eid=id;

         }
          void display(){
            cout<<name<<endl<<age<<endl<<Eid<<endl;
        
           }
           void sal(){
            cout<<"Emp Sal";

           }
};
class Manager:public Emp{
    public:
       string dep;
       void sal(){
        string gen;
        cout<<"Enter gender"<<endl;
        cin>>gen;
        cout<<"Salary of manager : "<<name<<" 80k and gender is "<<gen<<endl;
       }
};
class Dev:public Emp {
    public :
        string program ;
       void sal(){
            cout<<"salary of Dev " <<name<<" is 10L"<<endl;

        }
};
int main(){
    Dev ab;
    ab.getData("Abhay",20,005);
    ab.sal();
    Manager art;
    art.getData("Archit",19,037);
    art.sal();
    return 0;
}