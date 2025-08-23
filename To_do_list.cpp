#include <iostream>
#include <vector>
#include <string>
using namespace std;

// structure for a Task
struct Task {
    string description;
    bool completed;
};

// global task list
vector<Task> tasks;

// function to add a task
void addTask() {
    cin.ignore(); // clear input buffer
    Task t;
    cout << "Enter task description: ";
    getline(cin, t.description);
    t.completed = false;
    tasks.push_back(t);
    cout << "Task added successfully!\n";
}

// function to view tasks
void viewTasks() {
    if (tasks.empty()) {
        cout << "No tasks available.\n";
        return;
    }
    cout << "\n=== To-Do List ===\n";
    for (int i = 0; i < tasks.size(); i++) {
        cout << i + 1 << ". " << tasks[i].description
             << " [" << (tasks[i].completed ? "Completed" : "Pending") << "]\n";
    }
}

// function to mark task as completed
void markCompleted() {
    int index;
    viewTasks();
    if (tasks.empty()) return;

    cout << "Enter task number to mark as completed: ";
    cin >> index;

    if (index < 1 || index > tasks.size()) {
        cout << "Invalid task number!\n";
    } else {
        tasks[index - 1].completed = true;
        cout << "Task marked as completed!\n";
    }
}

// function to remove a task
void removeTask() {
    int index;
    viewTasks();
    if (tasks.empty()) return;

    cout << "Enter task number to remove: ";
    cin >> index;

    if (index < 1 || index > tasks.size()) {
        cout << "Invalid task number!\n";
    } else {
        tasks.erase(tasks.begin() + (index - 1));
        cout << "Task removed successfully!\n";
    }
}

// main menu
int main() {
    int choice;
    do {
        cout << "\n=== To-Do List Manager ===\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Remove Task\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addTask(); break;
            case 2: viewTasks(); break;
            case 3: markCompleted(); break;
            case 4: removeTask(); break;
            case 5: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 5);

 return 0;

}