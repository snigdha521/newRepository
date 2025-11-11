#include <iostream>
#include <string>
using namespace std;

int main() {
    string line;
    bool isVar = false;

    cout << "Enter a Variable Name :  ";
    cin>>line;

     if (line.find(';') != string:: npos ) {
        if (line.find("int ") == 0 ||
            line.find("float ") == 0 ||
            line.find("char ") == 0 ||
            line.find("double ") == 0) {
            isVar = true;
        }
    }


     if (isVar)

        cout << "Valid" << endl;
    else
        cout << "Invalid" << endl;

    return 0;
}

#include <iostream>
#include <string>
#include <cctype> // for isalnum()
using namespace std;

bool startsWithNumber(string s) {
   if (s.empty()) return false;
   return (s[0] >= '0' && s[0] <= '9');
}

bool hasInvalidSymbol(string s) {
   for (char c : s) {
       if (!(isalnum(c) || c == '_')) {
           return true;
       }
   }
   return false;
}

int main() {
   string var;
   cout << "Give the variable name: ";
   getline(cin, var);

   if (startsWithNumber(var) || hasInvalidSymbol(var)) {
       cout << var << " → Syntax not right..." << endl;
   } else {
       cout << var << " → Syntax is okay." << endl;
   }
   return 0;
}

#include <iostream>
#include <string>
using namespace std;

int main() {
    string line;
    bool isVar = false;

    cout << "Enter a Variable Name :  ";
    cin>>line;

     if (line.find(';') != string:: npos ) {
        if (line.find("int ") == 0 ||
            line.find("float ") == 0 ||
            line.find("char ") == 0 ||
            line.find("double ") == 0) {
            isVar = true;
        }
    }


     if (isVar)

        cout << "Valid" << endl;
    else
        cout << "Invalid" << endl;

    return 0;
}


