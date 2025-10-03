#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Task{
    string name;
    string dueDate;
};

vector <Task> toDoList;

void addTask(){
    Task t;
    cout<<"enter task name";
    cin.ignore();
    getline(cin, t.name);

    toDoList.push_back(t);
    cout<<"task sccesfully added!";


}

void removeTask(){
    if (toDoList.empty())
    {
        cout<<"empty already"<<ednl;
    }
    else{
        toDoList.erase
    }
}
