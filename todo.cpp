// Task 4: To-Do List
// A simple console-based to-do list application.
// Features: add task, view tasks, mark task complete, delete task, exit.

#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Task {
    string description;
    bool completed;
};

vector<Task> tasks;

void displayMenu() {
    cout << "\n===== To-Do List =====" << endl;
    cout << "1. Add Task" << endl;
    cout << "2. View Tasks" << endl;
    cout << "3. Mark Task as Complete" << endl;
    cout << "4. Delete Task" << endl;
    cout << "5. Exit" << endl;
    cout << "Enter your choice: ";
}

void addTask() {
    cin.ignore(); // clear input buffer before reading a full line
    string description;
    cout << "Enter task description: ";
    getline(cin, description);

    Task newTask;
    newTask.description = description;
    newTask.completed = false;

    tasks.push_back(newTask);
    cout << "Task added successfully!" << endl;
}

void viewTasks() {
    if (tasks.empty()) {
        cout << "\nYour to-do list is empty." << endl;
        return;
    }

    cout << "\n----- Your Tasks -----" << endl;
    for (size_t i = 0; i < tasks.size(); i++) {
        cout << i + 1 << ". [" << (tasks[i].completed ? "X" : " ") << "] "
             << tasks[i].description << endl;
    }
}

void markComplete() {
    viewTasks();
    if (tasks.empty()) return;

    int index;
    cout << "\nEnter the task number to mark as complete: ";
    cin >> index;

    if (index < 1 || index > static_cast<int>(tasks.size())) {
        cout << "Invalid task number." << endl;
        return;
    }

    tasks[index - 1].completed = true;
    cout << "Task marked as complete!" << endl;
}

void deleteTask() {
    viewTasks();
    if (tasks.empty()) return;

    int index;
    cout << "\nEnter the task number to delete: ";
    cin >> index;

    if (index < 1 || index > static_cast<int>(tasks.size())) {
        cout << "Invalid task number." << endl;
        return;
    }

    tasks.erase(tasks.begin() + (index - 1));
    cout << "Task deleted successfully!" << endl;
}

int main() {
    int choice;

    do {
        displayMenu();
        cin >> choice;

        switch (choice) {
            case 1:
                addTask();
                break;
            case 2:
                viewTasks();
                break;
            case 3:
                markComplete();
                break;
            case 4:
                deleteTask();
                break;
            case 5:
                cout << "Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }

    } while (choice != 5);

    return 0;
}
