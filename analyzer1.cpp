/*#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;
    int t = 0;

    cout << "Enter the input: ";
    cin >> input;

    int l = input.length();
    int i;

    for (i = 0; i < l; i++) {
        if (input[i] == '(')
            t++;
        else if (input[i] == ')')
            t--;
     else if (input[i] == '*' || input[i] == '/' || input[i] == '+' || input[i] == '-') {

            if ((input[i - 1] >= 'a' && input[i - 1] <= 'z') &&
                (input[i + 1] >= 'a' && input[i + 1] <= 'z')) {
                continue;
            } else {
                break;
            }
        }
        if (t < 0)
            break;
    }

    if (i == l && t == 0)
        cout << "Valid Expression" << endl;
    else
        cout << "Invalid Expression" << endl;

    return 0;
}
*/




#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;
    int t = 0;
    bool valid = true;

    cout << "Enter the input: ";
    cin >> input;

    int l = input.length();

    for (int i = 0; i < l; i++) {
             if (input[i] == '(')
            t++;
        else if (input[i] == ')')
            t--;
            if (t < 0) {
            valid = false;
            break;
        }

 if (input[i] == '+' || input[i] == '-' || input[i] == '*' || input[i] == '/') {

            if (i == 0 || i == l - 1) {
                valid = false;
                break;
            }

            if (!((input[i - 1] >= 'a' && input[i - 1] <= 'z') &&
                  (input[i + 1] >= 'a' && input[i + 1] <= 'z'))) {
                valid = false;
                break;
            }
        }
    }


    if (valid && t == 0)
        cout << "Valid" << endl;
    else
        cout << "Invalid" << endl;

    return 0;
}





/*#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;
    int t = 0;
    bool valid = true;

    cout << "Enter the input: ";
    cin >> input;

    int l = input.length();

    for (int i = 0; i < l; i++) {
        // Count parentheses
        if (input[i] == '(')
            t++;
        else if (input[i] == ')')
            t--;

        // If ')' comes before '(' -> invalid
        if (t < 0) {
            valid = false;
            break;
        }


        if (input[i] == '+' || input[i] == '-' || input[i] == '*' || input[i] == '/') {

            if (i == 0 || i == l - 1) {
                valid = false;
                break;
            }

            if (!((input[i - 1] >= 'a' && input[i - 1] <= 'z') &&
                  (input[i + 1] >= 'a' && input[i + 1] <= 'z'))) {
                valid = false;
                break;
            }
        }
    }


    if (valid && t == 0)
        cout << "Valid" << endl;
    else
        cout << "Invalid" << endl;

    return 0;
}
*/







#include <iostream>
#include <string>
using namespace std;

int main() {
    string line;
    bool isVar = false;

    cout << "Enter a line of code: ";
    getline(cin, line);

    // Check if it ends with ';' and starts with a valid type
    if (line.find(';') != string:: npos ) {
        if (line.find("int ") == 0 ||
            line.find("float ") == 0 ||
            line.find("char ") == 0 ||
            line.find("double ") == 0) {
            isVar = true;
        }
    }

    if (isVar)
        cout << "✅ Proper variable declaration." << endl;
    else
        cout << "❌ Not a proper variable declaration." << endl;

    return 0;
}


if (isVar)
        cout << "Valid" << endl;
    else
        cout << "Invalid" << endl;

    return 0;
}





