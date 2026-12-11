#include <iostream>
#include <string>
#include <vector>

// count which words came right after current, and how often
void countNext(const std::vector<std::string>& words, const std::string& current,
               std::vector<std::string>& nextWords, std::vector<int>& counts)
{
    for (std::size_t i = 0; i + 1 < words.size(); ++i) {
        if (words[i] == current) {
            const std::string& next = words[i + 1];
            bool found = false;
            for (std::size_t k = 0; k < nextWords.size(); ++k) {
                if (nextWords[k] == next) {
                    ++counts[k];
                    found = true;
                }
            }
            if (!found) {
                nextWords.push_back(next);
                counts.push_back(1);
            }
        }
    }
}

// pick the word that came after current most often
std::string mostLikelyNext(const std::vector<std::string>& words, const std::string& current)
{
    std::vector<std::string> nextWords;
    std::vector<int> counts;
    countNext(words, current, nextWords, counts);
    std::string best = ".";
    int bestCount = 0;
    for (std::size_t k = 0; k < nextWords.size(); ++k) {
        if (counts[k] > bestCount) {
            bestCount = counts[k];
            best = nextWords[k];
        }
    }
    return (best);
}

int main()
{
    const std::vector<std::string> words = {
        "the", "robot", "moves", "fast", ".",
        "the", "robot", "reads", "the", "sensor", ".",
        "the", "sensor", "reads", "the", "temperature", ".",
        "the", "robot", "moves", "slowly", "."
    };

    std::vector<std::string> nextWords;
    std::vector<int> counts;
    countNext(words, "the", nextWords, counts);
    for (std::size_t k = 0; k < nextWords.size(); ++k) {
        std::cout << "the -> " << nextWords[k] << " : " << counts[k] << '\n';
    }

    std::string word = "the";
    std::cout << word;
    for (int step = 0; 6 > step; ++step) {
        word = mostLikelyNext(words, word);
        std::cout << ' ' << word;
    }
    std::cout << '\n';
    return 0;
}