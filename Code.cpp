#include <vector>
#include <string>
#include <iostream>
#include <utility> 

class DataProcessor {
public:
    std::vector<std::string> processData(const std::vector<std::string>& inputVec) {
        std::vector<std::string> result;
        result.reserve(inputVec.size());

        for (const std::string& s : inputVec) {
            result.push_back(s + "_processed");
        }
        return result;
    }

    void printVector(const std::vector<std::string>& vecToPrint) {
        for (const std::string& s : vecToPrint) {
            std::cout << s << std::endl;
        }
    }
};

int main() {
    DataProcessor processor;
    std::vector<std::string> myData = {"hello", "world", "cpp"}; 
    
    std::vector<std::string> processed = processor.processData(myData);
    
    processor.printVector(processed);

    std::cout << "--- Direct processing of temporary data ---" << std::endl;
    
    std::vector<std::string> another_processed = processor.processData({"foo", "bar"});
    processor.printVector(another_processed);

    return 0;
}