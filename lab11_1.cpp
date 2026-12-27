// cout << "Press Enter 3 times to reveal your future.";
// cout << "You will get A in this 261102.";


#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

int randRange(int lo, int hi){
    return lo + rand() % (hi - lo + 1);
}

int main() {

    srand(time(0));

    string newline = "";

    cout << "Press Enter 3 times to reveal your future." << endl;
    for(int i=0; i<3; i++) getline(cin, newline);
    
    string grade = "";
    int r = randRange(1,9);

    if(r == 1) grade = "A";
    if(r == 2) grade = "B+";
    if(r == 3) grade = "B";
    if(r == 4) grade = "C+";
    if(r == 5) grade = "C";
    if(r == 6) grade = "D+";
    if(r == 7) grade = "D";
    if(r == 8) grade = "F";
    if(r == 9) grade = "W";
    
    cout << "You will get " << grade << " in this 261102.";

    return 0;
}