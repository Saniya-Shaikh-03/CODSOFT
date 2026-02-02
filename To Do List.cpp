#include <iostream>
#include <vector>
using namespace std;

struct Task {
    string name;
    bool completed;
};

void addTask(vector<Task>& tasks) {
    Task newTask;
    cout << "Enter task: ";
    cin.ignore();
    getline(cin, newTask.name);
    newTask.completed = false;
    tasks.push_back(newTask);
    cout << "Task added successfully!\n";
}

void viewTasks(const vector<Task>& tasks) {
    if (tasks.empty()) {
        cout << "No tasks available.\n";
        return;
    }

    cout << "\n--- TO-DO LIST ---\n";
    for (int i = 0; i < tasks.size(); i++) {
        cout << i + 1 << ". " << tasks[i].name << " [";
        if (tasks[i].completed)
            cout << "Completed";
        else
            cout << "Pending";
        cout << "]\n";
    }
}

void markCompleted(vector<Task>& tasks) {
    int choice;
    viewTasks(tasks);
    cout << "Enter task number to mark as completed: ";
    cin >> choice;

    if (choice < 1 || choice > tasks.size()) {
        cout << "Invalid task number.\n";
    } else {
        tasks[choice - 1].completed = true;
        cout << "Task marked as completed.\n";
    }
}

void removeTask(vector<Task>& tasks) {
    int choice;
    viewTasks(tasks);
    cout << "Enter task number to remove: ";
    cin >> choice;

    if (choice < 1 || choice > tasks.size()) {
        cout << "Invalid task number.\n";
    } else {
        tasks.erase(tasks.begin() + choice - 1);
        cout << "Task removed successfully.\n";
    }
}

int main() {
    vector<Task> tasks;
    int option;

    do {
        cout << "\n==== TO-DO LIST MANAGER ====\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Remove Task\n";
        cout << "5. Exit\n";
        cout << "Choose an option: ";
        cin >> option;

        switch (option) {
            case 1:
                addTask(tasks);
                break;
            case 2:
                viewTasks(tasks);
                break;
            case 3:
                markCompleted(tasks);
                break;
            case 4:
                removeTask(tasks);
                break;
            case 5:
                cout << "Goodbye!\n";
                break;
            default:
                cout << "Invalid option. Try again.\n";
        }
    } while (option != 5);

    return 0;
}