#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    string words[] = {"Shadow","Wolf","King","Star","Dragon","Fire"};
    srand(time(0));
    cout << "Your nickname: " 
         << words[rand()%6] << words[rand()%6] << rand()%100 << "\n";
}