#include <iostream>
#include <string>
#include <vector>
#include "Task.h"

int main() {
  std::vector<Task> taskVector;
  taskVector.clear();

  while (true) {
    std::cout << "\033[2J\033[H";
    std::cout << "To do List Maker \n\n\n";
    
    if (taskVector.empty()) {
      std::cout << "------------ No tasks yet ------------ \n\n";
    }
    std::cout << "Possible actions: \n [1] Add a new task \n [2] Mark task as completed \n [3] Remove a task \n\n Action: ";
    std::string action;
    std::cin >> action;

    for (const auto& i : taskVector) {
      std::cout << "Id: " << i.getId() << "\nDescription: " << i.getDescription() << "\nCompleted: " << i.isCompleted();
    }
  }
}