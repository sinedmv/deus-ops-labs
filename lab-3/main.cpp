#include <iostream>
#include <string>
#include <cstdlib>

int main() {
    const char* env_msg = std::getenv("MESSAGE");
    
    std::string message;
    if (env_msg != nullptr) {
        message = env_msg;
    } else {
        message = "Hello from C++ App running in Docker!";
    }
    
    std::cout << message;
    return 0;
}