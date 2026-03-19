#include <string>

class Task {
private:
  int id;
  std::string description;
  bool completed;

public:
  Task() : id(0), description(""), completed(false) {}
  ~Task() = default;

  int getId() const
  {
    return id;
  }
  std::string getDescription() const
  {
    return description;
  }
  bool isCompleted() const
  {
    return completed;
  }
};
