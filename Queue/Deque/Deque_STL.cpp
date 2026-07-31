// A deque (stands for double-ended queue) however, is more flexible, as elements can be added and removed from both ends (at the front and the back). You can also access elements by index numbers.

// To use a deque, you have to include the <deque> header file:

#include<iostream>
#include<deque>
using namespace std;

int main(){
    // Create a deque called cars that will store strings
deque<string> cars = {"Volvo", "BMW", "Ford", "Mazda"};

// Get the first element
cout << cars[0];  // Outputs Volvo

// Get the second element
cout << cars[1];  // Outputs BMW

// Get the first element
cout << cars.front();

// Get the last element
cout << cars.back();

// Get the second element
cout << cars.at(1);

cars.push_front("Tesla");

// Add an element at the end
cars.push_back("VW");

cars.pop_front();

// Remove the last element
cars.pop_back(); 

cout << cars.size();  // Outputs 4

cout << cars.empty();

for (int i = 0; i < cars.size(); i++) {
  cout << cars[i] << "\n";
}

// Get the third element
cout << cars.at(2);

for (int i = 0; i < cars.size(); i++) {
  cout << cars[i] << "\n";
}
}