#include <iostream>
#include <unordered_map>
#include <string>
#include <vector>

using namespace std;

int main(){
    //initialize 
    unordered_map<string, int> freq; // most usual declaration 
    unordered_map<int, vector<int>> adjList; // Graph adj list

    // init with values
    //string and integer
    unordered_map<string, int> colors = {{"red", 1} ,{"blue", 2} };
    //char and integer
    unordered_map<char, int> charCount = {{'a' , 1} ,{'b', 2}};
    //* NOTE
    //* we use {} for init and [] for assigment
    unordered_map<string, int> m1 = {{"apple", 1}, {"banana", 2}};
    //* ONLY in c++20 we can use 
    for(auto [key, value] : m1){
        cout << key << ": " << value << "/n";
    }
    
}