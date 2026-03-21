#include <iostream>
#include <string>
#include <vector>
#include "TaskList.h"

int main() {
  TaskList taskList;
  taskList.clear();

  while (true) {
    std::cout << "\033[2J\033[H";
    std::cout << "To do List Maker \n\n\n";
    
    if (taskList.isEmpty()) {
      std::cout << "------------ No tasks yet ------------ \n\n";
    } else {
      for (const auto& i : taskList.getTasks()) {
        std::cout << "Task: " << i.getDescription() << " | " << (i.isCompleted() ? "Completed" : "Not completed") << " | Id: " << i.getId() << "\n";
      }
    }
    std::cout << "\n -------------------------------------"
    "\n Possible actions:" 
    "\n [1] Add a new task" 
    "\n [2] Mark a task as completed"
    "\n [3] Remove a task"
    "\n [4] Remove all tasks"
    "\n\n Action: ";
    
    std::string action;
    std::cin >> action;
    
    // Nedan borde kanske bli en switch-case
    if (action == "1") {
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      std::cout << "\n Enter description of the task: ";
      std::string desc;
      std::getline(std::cin, desc);
      taskList.addTask(desc);
    } else if (action == "2") {
      std::cout << "\n Enter ID of the task you completed: ";
      int id;
      std::cin >> id;
      taskList.completeTask(id);
    } else if (action == "3") {
      std::cout << "\n Enter ID of the task you would like to remove: ";
      int id;
      std::cin >> id;
      taskList.removeTask(id);
    } else if (action == "4") {
      taskList.clear();
    } else {
      std::cout << "Not a valid action input, you can enter one of the numbers listed above";
    }

    
  }
}