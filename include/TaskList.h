#ifndef TASKLIST_H
#define TASKLIST_H

#include <vector>
#include <string>
#include "Task.h"

class TaskList {
  private:
    std::vector<Task> taskList;
    int nextId;
    
  public:
    TaskList();

    void addTask(std::string description = "");
    void removeTask(int id);
    const std::vector<Task>& getTasks() const; // "&" innebär att returnera pekare, ingen kopia, för att spara minne
    void clear();
    bool isEmpty() const;
};

#endif