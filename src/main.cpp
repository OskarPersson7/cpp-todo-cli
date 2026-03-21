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
    }
    std::cout << "Possible actions:" 
    "\n [1] Add a new task" 
    //"\n [2] Mark task as completed"
    "\n [3] Remove a task"
    "\n [4] Remove all tasks"
    "\n\n Action: ";
    
    std::string action;
    std::cin >> action;
    
    // Nedan kanske borde bli en switch-case
    if (action == "1") {
      taskList.addTask();
    } else if (action == "3") {
      std::cout << "\n Enter ID of the task you would like to remove";
      int id;
      std::cin >> id;
      taskList.removeTask(id);
    } else if (action == "4") {
      taskList.clear();
    }

    for (const auto& i : taskList.getTasks()) {
      std::cout << "\nId: " << i.getId() << "\nDescription: " << i.getDescription() << "\nCompleted: " << i.isCompleted() << "\n\n";
    }
  }
}