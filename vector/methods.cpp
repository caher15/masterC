#include <iostream>
#include <vector>
#include <algorithm> // for sort

using namespace std;

class VectorDemo {
private:
    vector<int> data;

public:
    // Constructor
    VectorDemo() = default;
    
    VectorDemo(const vector<int>& initialData) : data(initialData) {}
    
    // Add value to vector
    void addValue(int value) {
        data.push_back(value);
    }
    
    // Remove value by index
    bool removeAt(int index) {
        if(index >= 0 && index < data.size()) {
            data.erase(data.begin() + index);
            return true;
        }
        return false;
    }
    
    // Find value in vector
    int findValue(int value) {
        auto it = find(data.begin(), data.end(), value);
        if(it != data.end()) {
            return distance(data.begin(), it); // Return index
        }
        return -1; // Not found
    }
    
    // Sort the vector
    void sortVector() {
        sort(data.begin(), data.end());
    }
    
    // Reverse the vector
    void reverseVector() {
        reverse(data.begin(), data.end());
    }
    
    // Get statistics
    void getStats() {
        if(data.empty()) {
            cout << "Vector is empty!" << endl;
            return;
        }
        
        int sum = 0;
        int max = data[0];
        int min = data[0];
        
        for(int num : data) {
            sum += num;
            if(num > max) max = num;
            if(num < min) min = num;
        }
        
        cout << "Size: " << data.size() << endl;
        cout << "Sum: " << sum << endl;
        cout << "Average: " << static_cast<double>(sum) / data.size() << endl;
        cout << "Min: " << min << ", Max: " << max << endl;
    }
    
    // Display vector
    void display() {
        if(data.empty()) {
            cout << "Vector is empty" << endl;
            return;
        }
        
        cout << "Vector: ";
        for(size_t i = 0; i < data.size(); ++i) {
            cout << data[i];
            if(i != data.size() - 1) cout << ", ";
        }
        cout << endl;
    }
    
    // Getter for data
    const vector<int>& getData() const { return data; }
};

int main() {
    VectorDemo demo({5, 2, 8, 1, 9});
    
    cout << "=== Initial Vector ===" << endl;
    demo.display();
    demo.getStats();
    
    cout << "\n=== After Adding Values ===" << endl;
    demo.addValue(3);
    demo.addValue(7);
    demo.display();
    
    cout << "\n=== After Sorting ===" << endl;
    demo.sortVector();
    demo.display();
    
    cout << "\n=== Finding Values ===" << endl;
    int index = demo.findValue(8);
    if(index != -1) {
        cout << "Value 8 found at index: " << index << endl;
    } else {
        cout << "Value 8 not found" << endl;
    }
    
    cout << "\n=== After Removing Element ===" << endl;
    if(demo.removeAt(2)) {
        cout << "Element at index 2 removed successfully" << endl;
    }
    demo.display();
    
    cout << "\n=== After Reversing ===" << endl;
    demo.reverseVector();
    demo.display();
    
    cout << "\n=== Final Statistics ===" << endl;
    demo.getStats();
    
    return 0;
}