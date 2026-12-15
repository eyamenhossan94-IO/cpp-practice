#include <algorithm>
#include <iomanip>
#include <iostream>
#include <numeric>
#include <stdexcept>
#include <vector>

namespace {

struct ArraySummary {
    int minimum;
    int maximum;
    double mean;
    double median;
};

ArraySummary summarize(const std::vector<int>& values) {
    if (values.empty()) {
        throw std::invalid_argument("Cannot summarize an empty list.");
    }

    std::vector<int> sorted = values;
    std::sort(sorted.begin(), sorted.end());

    const long long sum = std::accumulate(sorted.begin(), sorted.end(), 0LL);
    const std::size_t n = sorted.size();
    const double median = (n % 2 == 0)
        ? (sorted[n / 2 - 1] + sorted[n / 2]) / 2.0
        : static_cast<double>(sorted[n / 2]);

    return {
        sorted.front(),
        sorted.back(),
        static_cast<double>(sum) / static_cast<double>(n),
        median,
    };
}

int binarySearchIndex(const std::vector<int>& sortedValues, int target) {
    std::size_t low = 0;
    std::size_t high = sortedValues.size();

    while (low < high) {
        const std::size_t mid = low + (high - low) / 2;
        if (sortedValues[mid] == target) {
            return static_cast<int>(mid);
        }
        if (sortedValues[mid] < target) {
            low = mid + 1;
        } else {
            high = mid;
        }
    }
    return -1;
}

}  // namespace

int main() {
    std::vector<int> scores = {78, 92, 65, 84, 91, 73, 88};
    const ArraySummary summary = summarize(scores);

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Min: " << summary.minimum << ", Max: " << summary.maximum << '\n';
    std::cout << "Mean: " << summary.mean << ", Median: " << summary.median << '\n';

    std::sort(scores.begin(), scores.end());
    std::cout << "Index of 88 in sorted scores: " << binarySearchIndex(scores, 88) << '\n';

    return 0;
}
