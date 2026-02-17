#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Task {
    string description;
    bool completed;
};

void displayMenu() { 
    cout << "\n--- To-Do List ---\n";
    cout << "1. Add Task\n";
    cout << "2. View Tasks\n";
    cout << "3. Mark Task Complete\n";
    cout << "4. Delete Task\n";
    cout << "5. Exit\n";
    cout << "Choose an option: ";
}

void addTask(vector<Task>& tasks) {
    string description;
    cout << "Enter task description: ";
    cin.ignore();
    getline(cin, description);
    tasks.push_back({description, false});
    cout << "Task added!\n";
}

void viewTasks(const vector<Task>& tasks) {
    if (tasks.empty()) {
        cout << "No tasks yet.\n";
        return;
    }
    cout << "\nTasks:\n";
    for (size_t i = 0; i < tasks.size(); i++) {
        cout << (i + 1) << ". [" << (tasks[i].completed ? "X" : " ") << "] "
             << tasks[i].description << "\n";
    }
}

void markTaskComplete(vector<Task>& tasks) {
    viewTasks(tasks);
    if (tasks.empty()) return;
    
    int taskNum;
    cout << "Enter task number to mark complete: ";
    cin >> taskNum;
    
    if (taskNum > 0 && taskNum <= (int)tasks.size()) {
        tasks[taskNum - 1].completed = true;
        cout << "Task marked complete!\n";
    } else {
        cout << "Invalid task number.\n";
    }
}

void deleteTask(vector<Task>& tasks) {
    viewTasks(tasks);
    if (tasks.empty()) return;
    
    int taskNum;
    cout << "Enter task number to delete: ";
    cin >> taskNum;
    
    if (taskNum > 0 && taskNum <= (int)tasks.size()) {
        tasks.erase(tasks.begin() + taskNum - 1);
        cout << "Task deleted!\n";
    } else {
        cout << "Invalid task number.\n";
    }
}

int main() {
    vector<Task> tasks;
    int choice;
    
    while (true) {
        displayMenu();
        cin >> choice;
        
        switch (choice) {
            case 1:
                addTask(tasks);
                break;
            case 2:
                viewTasks(tasks);
                break;
            case 3:
                markTaskComplete(tasks);
                break;
            case 4:
                deleteTask(tasks);
                break;
            case 5:
                cout << "Goodbye!\n";
                return 0;
            default:
                cout << "Invalid option. Try again.\n";
        }
    }
    
    return 0;
}
