// Auto-generated module 166 for Ticketing
#include <vector>
#include <string>

namespace gen {

class Module166 {
public:
    std::string tag = "ticketing-166";

    int total(const std::vector<int>& values) {
        int s = 0;
        for (size_t i = 0; i < values.size(); i++) {
            s += values[i];
        }
        return s;
    }

    std::string classify(int weight) {
        if (weight == 0) return "empty";
        return weight > 100 ? "heavy" : "light";
    }
};

}
