#include <iostream>
#include <unordered_map>
#include <string>
#include <vector>

using namespace std;

int main(){
    //initialize 
    unordered_map<string, int> freq; // most usual declaration 
    
    //Insertion Methods
    freq["apple"] = 5; //Direct assigment
    freq.insert({"banana", 2}); //insert method
    freq.emplace("cherry", 7);

    //safe acces with count
    if(freq.count("apple")){
        cout << freq["apple"];
    }

    // check existence
    if(freq.find("apple") != freq.end()){ //Found
    }
    if(freq.count("apple") > 0){ //Exist
    }
    // if(freq.contains("apple")){ //Found
    // }

    //ITERATION PATTERS
    //1
    for(auto  it = freq.begin();it != freq.end(); it++){
        cout << it->first << ": " << it->second << "/n";
    }
    //2 More common in ICPC
    for(auto& [key, value] : freq){
        cout << key << ": " << value << "/n";
    }
    for(auto& pair : freq){
        pair.second *=2;
    }





    
    
}