#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

void section(const string& title) {
    cout << "\n=============================\n";
    cout << title << "\n";
    cout << "=============================\n";
}

int main() {

    // 8.1 THE IO CLASSES
    section("8.1 THE IO CLASSES");

    cout << "cout, cin, cerr, clog are predefined IO objects\n";
    cout << "No copying: iostream objects cannot be copied\n";

    // 8.1.1 NO COPY OR ASSIGN
    section("8.1.1 No Copy or Assign for IO Objects");

    cout << "Trying to copy streams gives a compile error\n";
    cout << "Example (NOT allowed):\n";
    cout << "// ostream x = cout; // ERROR\n";


    // 8.1.2 CONDITION STATES
    section("8.1.2 Condition States");

    cout << "cin.good(): " << cin.good() << "\n";
    cout << "cin.fail(): " << cin.fail() << "\n";
    cout << "cin.eof():  " << cin.eof() << "\n";

    string invalidInt = "123x";
    istringstream badStream(invalidInt);
    int number;
    badStream >> number;

    cout << "\nReading '123x' into int → fail() should be true.\n";
    cout << "fail(): " << badStream.fail() << "\n";


    // Clear fail state
    badStream.clear();
    badStream.ignore(100, '\n');


    // 8.1.3 MANAGING THE OUTPUT BUFFER
    section("8.1.3 Managing Output Buffer");

    cout << "This will flush using std::endl" << endl;
    cout << "This will NOT flush until buffer fills";
    cout.flush();
    cout << "\nManual flush() used\n";


    // 8.2 FILE INPUT AND OUTPUT
    section("8.2 FILE INPUT AND OUTPUT");

    // Write to file
    ofstream out("demo.txt");
    out << "Hello File!\n";
    out << "Line 2\n";
    out.close();

    cout << "File 'demo.txt' written.\n";


    // Read from file
    ifstream in("demo.txt");
    string line;

    cout << "Reading file:\n";
    while (getline(in, line)) {
        cout << line << "\n";
    }
    in.close();


    // 8.2.1 Using FileStream Objects
    section("8.2.1 Using FileStream Objects");

    fstream file("data.txt", ios::in | ios::out | ios::trunc);
    file << "ABC\n123\n";
    file.seekg(0);

    cout << "Reading data.txt:\n";
    while (getline(file, line)) {
        cout << line << "\n";
    }
    file.close();


    // 8.2.2 FILE MODES
    section("8.2.2 File Modes (ios::app, ios::binary, ios::trunc...)");

    ofstream appendFile("append.txt", ios::app);
    appendFile << "Appended line.\n";
    appendFile.close();

    cout << "append.txt updated using ios::app\n";


    // 8.3 STRING STREAMS
    section("8.3 STRING STREAMS");

    // 8.3.1 istringstream
    section("8.3.1 istringstream Example");

    istringstream iss("45 78 test");
    int a, b;
    string word;
    iss >> a >> b >> word;

    cout << "Parsed from istringstream:\n";
    cout << a << ", " << b << ", '" << word << "'\n";


    // 8.3.2 ostringstream
    section("8.3.2 ostringstream Example");

    ostringstream oss;
    oss << "Temperature: " << 23.5 << "C, "
        << "Status: OK";

    cout << "ostringstream stored: \n" << oss.str() << "\n";


    // SUMMARY
    section("SUMMARY OF CHAPTER 8");
    cout << "✔ IO classes cannot be copied\n";
    cout << "✔ Streams have state: good, fail, bad, eof\n";
    cout << "✔ endl flushes the buffer\n";
    cout << "✔ File streams: ifstream/ofstream/fstream\n";
    cout << "✔ File modes: app, binary, trunc, ate\n";
    cout << "✔ stringstream, istringstream, ostringstream\n";

    return 0;
}
