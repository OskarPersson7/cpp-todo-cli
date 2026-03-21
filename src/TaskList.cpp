#include "TaskList.h"

TaskList::TaskList() : nextId(1) {}

void TaskList::addTask(std::string description) {
  Task t(nextId, description);
  taskList.push_back(t);
  nextId++;
}
void TaskList::completeTask(int id) {
  for (size_t i = 0; i < taskList.size(); i++) {
    if (taskList[i].getId() == id) {
      taskList[i].markAsCompleted();
      break;
    }
  }
}
void TaskList::removeTask(int id) {
  for (size_t i = 0; i < taskList.size(); i++) { //size_t: unsigned heltal för storlek/index, kan ej vara negativt.
    if (taskList[i].getId() == id) {
      taskList.erase(taskList.begin() + i); //vector aritmetik 
      break;
    }
  }
}
const std::vector<Task>& TaskList::getTasks() const {
  return taskList;
}
void TaskList::clear() {
  taskList.clear();
}
bool TaskList::isEmpty() const {
  return taskList.empty(); 
}

