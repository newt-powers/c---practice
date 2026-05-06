#include <stdio.h>
#include <string>
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Task {
    private:
        string title;
        int dueDate; //CHANGE TO STRING!!!!!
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

// void deleteTask(Task tasks[], Task task) {
//     //COME BACLK AND FIX
//     int index = 0;
//     int n = sizeof(tasks)/sizeof(tasks[0]);
//     auto ptr = find(tasks, tasks+n, task);
//     int index = ptr - tasks;
//     remove(tasks, tasks+n, task);
// }

void editTask(Task task) {
    string attribute;
    cout << "Which attribute of the task would you like to change? Title, Due Date, or Priority ";
    cin >> attribute;
    if(attribute == "Title") {
        string title;
        cout << endl << "What is the new title? ";
        cin >> title;
        task.setTitle(title);
        cout << endl << "The task title has been updated!";
    }
    if(attribute == "Due Date") {
        int dueDate;
        cout << endl << "What is the new due date? " << endl;
        cin >> dueDate;
        task.setDueDate(dueDate);
        cout << endl << "The task due date has been updated!" << endl;
    }
    if(attribute == "Priority") {
        int priority;
        cout << endl << "What is the new priority? ";
        cin >> priority;
        task.setPriority(priority);
        cout << endl << "The task priority has been updated!" << endl;
    }
}

void sortTasks(Task tasks[], string method) {
    if(method == "date") {
        //compare each using smallest year, then smallest month, then smallest day
        //optimized way to do this?
    }
    if(method == "priority") {

    }
}

void displayTasks(Task tasks[], int taskNum) {
    //print tasks out
    cout << "\n";
    for(int i = 0; i < taskNum; i++) {
        cout << "Task " << i + 1 << endl;
        cout << "Title: " << tasks[i].getTitle() << endl;
        cout << "Due Date: " << tasks[i].getDueDate() << endl;
        cout << "Priority: " << tasks[i].getPriority() << endl;
        cout << "\n";
    }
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
    Task task("myTitle", 10127, 4);
    Task task2("yourTitle", 20227, 2);
    cout << task.getTitle();
    //changing list?
    vector<Task> tasks;
    tasks.push_back(task);
    tasks.push_back(task2);

    //print tasks
    Task taskArray[2] = {task, task2};
    displayTasks(taskArray, 2);
    // deleteTask(taskArray, task2);
    // displayTasks(taskArray, 1);
    editTask(task);
    // editTask(task);
    // editTask(task);
    displayTasks(taskArray, 2);
    return 0;
}