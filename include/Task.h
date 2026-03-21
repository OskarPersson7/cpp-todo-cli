#include <string>

class Task {
private:
  int id;
  std::string description;
  bool completed;

public:
  Task();
  Task(int id, std::string description, bool completed = false);

  int getId() const {
    return id;
  }
  std::string getDescription() const {
    return description;
  }
  bool isCompleted() const {
    return completed;
  }
  void markAsCompleted();
  
};
