#include <array>
#include <string>
#include <vector>
#include <algorithm>
#include <iterator>

// Round down all provided student scores.
std::vector<int> round_down_scores(std::vector<double> student_scores) {
    std::vector<int> result;
    result.reserve(student_scores.size());
    std::transform(student_scores.begin(), student_scores.end(), std::back_inserter(result), [](double score) {
        return static_cast<int>(score);
    });
    return result;
}

// Count the number of failing students out of the group provided.
int count_failed_students(std::vector<int> student_scores) {
    std::vector<int> result;
    result.reserve(student_scores.size());
    std::copy_if(student_scores.begin(), student_scores.end(), std::back_inserter(result), [](int score) {
        return score <= 40;
    });
    return result.size();
}

// Create a list of grade thresholds based on the provided highest grade.
std::array<int, 4> letter_grades(int highest_score) {
    int range = highest_score - 40;

    int step = range / 4;

    int grade_D = 41;
    int grade_C = 41 + step;
    int grade_B = 41 + step * 2;
    int grade_A = 41 + step * 3;

    return {grade_D, grade_C, grade_B, grade_A};
}

// Organize the student's rank, name, and grade information in ascending order.
std::vector<std::string> student_ranking(std::vector<int> student_scores, std::vector<std::string> student_names) {
    std::vector<std::string> result(student_names.size());    
    for (size_t i = 0; i < student_names.size(); i++) {
        result[i] = std::to_string(i + 1) + ". " + student_names[i] + ": " + std::to_string(student_scores[i]);
    }
   return result;
}

// Create a string that contains the name of the first student to make a perfect
// score on the exam.
std::string perfect_score(std::vector<int> student_scores, std::vector<std::string> student_names) {
    for (size_t i = 0; i < student_names.size(); i++){
        if (student_scores[i] == 100) {
            return student_names[i];
        }
    }
    return "";
}
