#include <iostream>
#include <cctype>
using namespace std;

int main() {
    string pwd;
    cout << "Enter password: ";
    cin >> pwd;

    int score = 0;
    for(char c : pwd) {
        if(isdigit(c)) score++;
        else if(isupper(c)) score++;
        else if(islower(c)) score++;
        else score += 2;
    }
    cout << "Password strength: " << (score > 10 ? "Strong" : "Weak") << endl;
    return 0;
}
