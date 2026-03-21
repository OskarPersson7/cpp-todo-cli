#include "Task.h"

Task::Task() : id(0), description(""), completed(false) {}
Task::Task(int id, std::string description, bool completed)
  :id(id), description(description), completed(completed) {}
void Task::markAsCompleted() {
  completed = true;
}