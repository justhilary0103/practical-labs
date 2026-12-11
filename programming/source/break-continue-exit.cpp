// break
#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 10; i++) {
        if (i == 5) {
            cout << "\nLoop stopped at i = " << i << endl;
            break; // exit the loop when i == 5
        }
        cout << i << " ";
    }
    return 0;
}

// continue
#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 5; i++) {
        if (i == 3) {
            continue; // skip printing 3
        }
        cout << i << " ";
    }
    return 0;
}

// exit
#include <iostream>
#include <cstdlib> // needed for exit()
using namespace std;

int main() {
    cout << "Hello!" << endl;
    cout << "Welcome aboard!" << endl;
    // Stop program immediately
    exit(0);
    // This line will not be executed
    cout << "Enjoy your journey!" << endl;
    
    return 0;
}