#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <map>

class Transaction {
public:
    std::string category;
    double amount;
    int timestamp;
    
    Transaction(std::string c, double a, int t) : category(c), amount(a), timestamp(t) {}
    
    bool operator<(const Transaction& other) const {
        if (category != other.category) {
            return category < other.category;
        }
        return timestamp < other.timestamp;
    }
};

class TransactionManager {
private:
    std::map<std::string, std::set<Transaction>> data;

public:
    void addTransaction(const Transaction& t) {
        data[t.category].insert(t);
    }

    double getTotalByCategory(const std::string& category) {
        auto it = data.find(category);
        if (it == data.end()) return 0.0;

        double total = 0.0;
        for (const auto& t : it->second) {
            total += t.amount;
        }
        return total;
    }

    double getTotalByCategoryInTimeRange(const std::string& category, int start, int end) {
        auto it = data.find(category);
        if (it == data.end()) return 0.0;

        const std::set<Transaction>& transSet = it->second;
        double total = 0.0;

        for (const auto& t : transSet) {
            if (t.timestamp >= start && t.timestamp <= end) {
                total += t.amount;
            }
        }
        return total;
    }

    std::vector<std::string> getAllCategories() {
        std::vector<std::string> categories;
        for (const auto& pair : data) {
            categories.push_back(pair.first);
        }
        return categories;
    }
};

int main() {
    TransactionManager manager;
    manager.addTransaction(Transaction("Books", 120.5, 200));
    manager.addTransaction(Transaction("Utilities", 85.0, 210));
    manager.addTransaction(Transaction("Books", 45.0, 250));
    manager.addTransaction(Transaction("Books", 60.0, 400));
    manager.addTransaction(Transaction("Health", 150.0, 300));

    std::cout << manager.getTotalByCategory("Books") << std::endl; 
    std::cout << manager.getTotalByCategoryInTimeRange("Books", 200, 300) << std::endl; 
    std::cout << manager.getTotalByCategory("Entertainment") << std::endl; 

    auto categories = manager.getAllCategories();
    for (const auto& cat : categories) {
        std::cout << cat << " ";
    }
    std::cout << std::endl; 

    return 0;
}
