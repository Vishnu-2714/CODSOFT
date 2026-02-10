
#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> tasks;
    int choice;

    do {
        cout << "\nTo-Do List Manager" << endl;
        cout << "1. Add Task" << endl;
        cout << "2. View Tasks" << endl;
        cout << "3. Delete Task" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            string task;
            cout << "Enter task: ";
            getline(cin, task);
            tasks.push_back(task);
            cout << "Task added." << endl;
        }
        else if (choice == 2) {
            if (tasks.empty())
                cout << "No tasks available." << endl;
            else {
                for (int i = 0; i < tasks.size(); i++)
                    cout << i + 1 << ". " << tasks[i] << endl;
            }
        }
        else if (choice == 3) {
            if (tasks.empty()) {
                cout << "No tasks to delete." << endl;
            } else {
                int index;
                for (int i = 0; i < tasks.size(); i++)
                    cout << i + 1 << ". " << tasks[i] << endl;

                cout << "Enter task number to delete: ";
                cin >> index;

                if (index > 0 && index <= tasks.size()) {
                    tasks.erase(tasks.begin() + index - 1);
                    cout << "Task deleted." << endl;
                } else {
                    cout << "Invalid task number." << endl;
                }
            }
        }
    } while (choice != 4);

    cout << "Exiting program." << endl;
    return 0;
}
