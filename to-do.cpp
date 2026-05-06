#include <stdio.h>
#include <string>
#include <iostream>
#include <vector>

using namespace std;

class Task {
    private:
        string title;
        int dueDate;
        int priority;
    public:
        Task() {}
        Task(string title, int dueDate, int priority) {
            this->title = title;
            this->dueDate = dueDate;
            this->priority = priority;
        }
        ~Task() {}
        string getTitle() { return title; }
        int getDueDate() { return dueDate; }
        int getPriority() { return priority; }
        void setTitle(string newTitle) { title = newTitle; }
        void setDueDate(int newDueDate) { dueDate = newDueDate; }
        void setPriority(int newPriority) { priority = newPriority; }
};

void addTask(Task task) {

}

void deleteTask(Task task) {

}

void editTask(Task task) {

}

void sortTasks(string method) {
    if(method == "date") {
        //compare each using smallest year, then smallest month, then smallest day
        //optimized way to do this?
    }
    if(method == "priority") {

    }
}

void displayTasks() {
    //print tasks out
}

//GUI TO DO ALL THIS TOO

int main() {
    string title;
    int priority;
    int dueDate;
    cout << "What task title would you like to add? " << endl;
    cin >> title;
    cout << "What level of priority is this? " << endl;
    cin >> priority;
    cout << "What date does this need to be finished by?" << endl;
    cin >> dueDate;
    //USER CALL LOGIC
    //sort by priority highest to lowest OR by due date
    Task task("myTitle", 010127, 4);
    Task task2("yourTitle", 020227, 2);
    cout << task.getTitle();
    //changing list?
    vector<Task> tasks;
    tasks.push_back(task);
    tasks.push_back(task2);
    return 0;
}