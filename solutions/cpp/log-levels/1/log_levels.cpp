#include <string>

namespace log_line {
std::string message(std::string line) {
    size_t start_index{line.find("]: ") + 3};
    return line.substr(start_index);
}

std::string log_level(std::string line) {
    size_t start{line.find("[") + 1};
    size_t end{line.find("]")};
    return line.substr(start, end - start);
}

std::string reformat(std::string line) {
    std::string message_content{message(line)};
    std::string log_level_content{log_level(line)};
    return message_content + " (" + log_level_content + ")";
}
}  // namespace log_line
