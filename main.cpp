#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

//p1

/*int main() {
    ifstream MyFile("input.txt");
    int sum = 0, x;
    while (MyFile >> x) {
        sum += x;
    }
    cout << sum;
    MyFile.close();
    return 0;
}*/

//p2
/*int main() {
    fstream myFile("message.txt");
    string message;
    while (getline(myFile, message)) {
        cout << message;
    }
    myFile.close();
}*/


//p3
/*int main() {
    ifstream myFile("numbers.txt");
    int largest=0,x;
    while (myFile>>x) {
        if (x>largest) largest=x;
    }
    cout<<largest;
    myFile.close();
    return 0;
}*/

//p4
/*int main() {
    int N;
    cin >> N;
    ofstream myFile("count.txt");
    for (int i = 1; i <= N; i++) {
        myFile<<i;
        if (i<N) myFile<<" ";
    }
    myFile.close();
    cout<<"File contains: ";
    for (int i = 1; i <=N; i++) {
        cout<<i;
        if (i<N) cout<<" ";
    }
    return 0;
}*/

//p5
/*int main() {
    ifstream fa("a.txt");
    ifstream fb("b.txt");
    int count = 0;
    char ch;
    while (fa.get(ch)) {
        if (isdigit(ch)) count++;
    }
    while (fb.get(ch)) {
        if (isdigit(ch)) count++;
    }
    cout << count << endl;
    return 0;
}*/

//p6
/*int main() {
    ifstream sourse("sourse.txt");
    ofstream copy("copy.txt");
    copy<<sourse.rdbuf();
    copy.close();
    sourse.close();
    ifstream copyF("copy.txt");
    string line;
    while(getline(copyF, line)) {
        cout << line << endl;
    }
}*/

//p7
int main() {
    ofstream log("log.txt");
    ifstream logfile("log.txt");
    int n;
    cin >> n;
    log<<" "<<n;
    string s;
    while (getline(logfile,s)) {
        cout << s << endl;
    }
    log.close();
    logfile.close();
}