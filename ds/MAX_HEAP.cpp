#include <iostream>
#include <vector>
#include <cassert>
#include <stdexcept>
#include <algorithm>

template <typename T>
class MaxHeap {
    std::vector<T> heap;

    size_t parent(size_t i) const {
        return (i - 1) / 2;
    }

    size_t leftChild(size_t i) const {
        return 2 * i + 1;
    }

    size_t rightChild(size_t i) const {
        return 2 * i + 2;
    }

    void siftUp(size_t i) {
        while (i > 0 && heap[parent(i)] < heap[i]) {
            std::swap(heap[i], heap[parent(i)]);
            i = parent(i);
        }
    }

    void siftDown(size_t i) {
        while (leftChild(i) < heap.size()) {
            size_t large = i;
            size_t left = leftChild(i);
            size_t right = rightChild(i);

            if (left < heap.size() && heap[large] < heap[left]) {
                large = left;
            }
            if (right < heap.size() && heap[large] < heap[right]) {
                large = right;
            }
            if (large != i) {
                std::swap(heap[i], heap[large]);
                i = large;
            } else {
                break;
            }
        }
    }

public:
    MaxHeap() {}

    MaxHeap(const std::vector<T>& data) {
        heap = data;
        if (heap.size() <= 1) return;

        for (size_t i = heap.size() / 2; i > 0; --i) {
            siftDown(i - 1);
        }
    }

    void push(const T& value) {
        heap.push_back(value);
        siftUp(heap.size() - 1);
    }

    void pop() {
        if (heap.empty()) return;

        heap[0] = heap.back();
        heap.pop_back();

        if (!heap.empty()) {
            siftDown(0);
        }
    }

    const T& top() const {
        if (heap.empty()) throw std::runtime_error("heap is empty");
        return heap[0];
    }

    size_t size() const {
        return heap.size();
    }

    bool empty() const {
        return heap.empty();
    }

    void clear() {
        heap.clear();
    }

    static bool isHeap(const std::vector<T>& data) {
        size_t n = data.size();
        if (n <= 1) return true;

        for (size_t i = 0; i <= (n / 2) - 1; ++i) {
            size_t left = 2 * i + 1;
            size_t right = 2 * i + 2;

            if (left < n && data[i] < data[left]) return false;
            if (right < n && data[i] < data[right]) return false;
        }
        return true;
    }

    void print() const {
        for (const auto& val : heap) {
            std::cout << val << " ";
        }
        std::cout << std::endl;
    }
};

int main() {
    MaxHeap<int> h1;
    h1.push(14);
    h1.push(42);
    h1.push(27);
    h1.push(8);
    assert(h1.top() == 42);
    h1.pop();
    assert(h1.top() == 27);
    assert(h1.size() == 3);
    std::cout << "Тест 1 пройден" << std::endl;

    std::vector<int> data = {7, 19, 3, 25, 11, 15};
    MaxHeap<int> h2(data);
    assert(h2.top() == 25);
    std::cout << "Куча: ";
    h2.print();

    std::vector<int> validHeap = {80, 65, 40, 30, 50, 15};
    std::vector<int> invalidHeap = {12, 45, 33, 60, 18};

    assert(MaxHeap<int>::isHeap(validHeap) == true);
    assert(MaxHeap<int>::isHeap(invalidHeap) == false);
    std::cout << "Тест isHeap пройден" << std::endl;

    assert(!h1.empty());
    h1.clear();
    assert(h1.empty() && h1.size() == 0);
    std::cout << "Тест clear пройден" << std::endl;

    return 0;
}
