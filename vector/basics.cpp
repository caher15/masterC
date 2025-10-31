#include <iostream>
#include <vector>

using namespace std;

typedef vector<int> vi;
typedef vector<string> vs;

int main(){
    vi v1; //empty vector
    vi v2(5);
    vi v3(5,10); //vector of size 5 with all values as 10
    vi v4 = {1,2,3,4,5}; //vector with initializer list
    vi v5(v4);//copy of v4
    vs v6 = {"flower", "flight", "flow"};


    for(int num : v5){
        cout << num << " " ;
    }
    cout << "\n"; 
    //Capacity Methods
    cout << v5.capacity() << "\n";
    cout << v5.size() << "\n";
    cout << v5.max_size() << "\n";
    cout << v5.empty() << "\n";

    //After reserving space
    v5.reserve(10);
    cout << "after reserve: " << v5.capacity() << "\n";
    
    //Elements access methods using Vector String

    cout << v6[0] << "\n"; //flower
    cout << v6.at(1) << "\n"; //flight

    try {
        cout << v6.at(5) << endl; // This will throw exception
    } catch (const out_of_range& e) {
        cout << "Exception: " << e.what() << endl;
    }

    cout << v6.front() << "\n"; //access first element
    cout << v6.back() << "\n"; //access last element
    cout << v6.data() << "\n"; //access underlying arr

    //Modifiers

    v6.push_back("newWord");
    cout << v6.back() << "\n";

    v6.insert(v6.begin() + 1, "startWord");
    cout << v6.front() << "\n";
    for(string str : v6){
        cout << str << " ";
    }
    cout << "\n";

    cout << "After Erase last element\n";
    v6.pop_back(); 
    cout << v6.back() << "\n";
    cout << "After Erase second element\n";
    v6.erase(v6.begin() + 1); //Erase second element
    for(string str : v6){
            cout << str << " ";
    }
    cout << "\n";
    //erase half elements
    cout << "After Erase 1 to 3 element\n";
    v6.erase(v6.begin() + 1, v6.begin() + 3);

    for(string str : v6){
            cout << str << " ";
        }
    
        cout << "\n";
        v6.clear();
        cout << "After clear size: " << v6.size() << "\n";

        v6.push_back("flower");
        v6.push_back("flight");
        v6.push_back("flow");

        for(string str: v6){
            cout << str << " ";
        }

    return 0;


    
}

// vector methods

void demostratedMehtods(){
    vi v = {1,2,3,4,5};

    //Size
    cout << "Size: " << v.size() << "\n";

    //Capacity
    cout << "Capacity: " << v.capacity() << "\n";

    //Max size
    cout << "Max size: " << v.max_size() << "\n";

    //Empty
    cout << "Is empty: " << v.empty() << "\n";

}
