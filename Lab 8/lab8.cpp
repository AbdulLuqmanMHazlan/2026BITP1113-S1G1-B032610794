#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

void readPopu(int &popu);
void readBirth(int &birth);
void readDeath(int &death);
void readYear(int &year);
void calculate(int popu, int birth, int death, int year, int &newPopu);

int main() {
    int popu = 0, birth = 0, death = 0, year = 0, newPopu = 0;
    readPopu(popu);
    readBirth(birth);
    readDeath(death);
    readYear(year);
    calculate(popu, birth, death, year, newPopu);
    return 0;
}

void readPopu(int &popu) {
    cout << "Enter size of a population (Minimum 2): ";
    cin >> popu;
    while (popu < 2) {
        cout << "Invalid Population." << endl;
        cout << "Enter size of a population (Minimum 2): ";
        cin >> popu;
    }
}

void readBirth(int &birth) {
    cout << "Enter approximate number of births (Annually): ";
    cin >> birth;
    while (birth < 0) {
        cout << "Invalid number of births." << endl;
        cout << "Enter approximate number of births (Annually): ";
        cin >> birth;
    }
}

void readDeath(int &death) {
    cout << "Enter approximate number of deaths (Annually): ";
    cin >> death;
    while (death < 0) {
        cout << "Invalid number of deaths." << endl;
        cout << "Enter approximate number of deaths (Annually): ";
        cin >> death;
    }
}

void readYear(int &year) {
    cout << "Enter number of projected years (Minimum 1): ";
    cin >> year;
    while (year < 1) {
        cout << "Invalid Year." << endl;
        cout << "Enter number of projected years (Minimum 1): ";
        cin >> year;
    }
}

void calculate(int popu, int birth, int death, int year, int &newPopu) {
    for (int i = 1; i <= year; i++) {
        newPopu = popu + birth - death;
        cout << "Projected population for Year " << i << " is " << newPopu << endl;
        popu = newPopu;
    }
}
