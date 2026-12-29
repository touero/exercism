#include "raindrops.h"
#include <string>

namespace raindrops {
    std::string convert(int sound_num) {
        std::string result{""};
        if (sound_num % 3 == 0) {
            result += "Pling";
        }
        if (sound_num % 5 == 0) {
            result += "Plang";
        }
        if (sound_num % 7 == 0) {
            result += "Plong";
        }
        if (result == "") {
            return std::to_string(sound_num);
        }
        return result;
    }
}  // namespace raindrops
