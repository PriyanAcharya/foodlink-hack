#include <iostream>
#include "hero.cpp"
using namespace std;

class Hero{
    private:
    int health;
    public:
    char name[100];
    char level;

    Hero(){
        cout<< "constructor called "<< endl;
    }

    //parameterised constructor
    Hero(int health){
        health  = health;
    }

    int getHealth(){
        return health;
    }
    char getLevel(){
        return level;

    }
    void setHealth(int h, char name){
        if(name == "A"){
            health = h;
        }
        health  = h;
    }
    void setLevel(char ch){
        level = ch;
    }
};
// when something is private it can be accessed only inside the class and not outside of the class

int main(){

    //creattion of an object
Hero ramesh;
cout<<"size of ramesh is : " << sizeof(ramesh)<<endl;
cout<< "Ramesh's health is : " << ramesh.getHealth()<<endl;
// ramesh.health = 70;

//using setter
ramesh.setHealth(70);
ramesh.level = 'A';
cout<< "size : "<< sizeof(h1) << endl;
cout<< "health is : " <<ramesh.health<<endl;
cout<< "level is : " <<ramesh.level<<endl;


//static allocation 
Hero a;
a.setHealth(80);
a.setLevel('B');
cout<< "level is : "<<(a.level<< endl;
cout<< "health is : " << a.getHealth()<< endl;


//dynamically
Hero *b = new Hero;
b->setLevel('A');
b->setHealth(70);
cout<< "level is : "<<(*b).level<< endl;
out<< "health is : "<<(*b).getHealth()<< endl;


cout<< "level is : "<<(*b)->level<< endl;
out<< "health is : "<<(*b)->getHealth()<< endl;


// whenever an object is made, a constructor is called ; it is invoked during obejct creation and no return thpe, sometimes no input parmeter as well
// same constructor will be called if static or dynamic

    return 0;
}
