#include <string>

namespace log_line {
std::string message(std::string line) {
    return line.substr(line.find(":") + 2);
    // return the message
}

std::string log_level(std::string line) {
        size_t start = line.find("[");
        size_t end = line.find("]");
        
        if (start != std::string::npos && end != std::string::npos) {
            return line.substr(start + 1, end - start - 1);
        }
        
        return ""; 
    }

std::string reformat(std::string line) {
    // return the reformatted message
    std::string lol = log_line::message(line) + " (" + log_line::log_level(line) + ")";
    return lol;
}
}  // namespace log_line
