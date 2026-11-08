#include <iostream>

double readScore ();
double avgScore (double score);
char getGrade (double avg);
void dash ();
void printResult (double avg, char grade);

using namespace std;

int main () {
    double avg, score;
    char grade;

    cout << "Find Average for 5 Scores" << endl;
    dash();

    score = readScore();
    avg = avgScore(score);
    grade = getGrade(avg);
    printResult(avg, grade);
    dash();
}

void dash () {
    cout << "-------------------------\n-------------------------\n";
}

double readScore () {
    int i;
    double score, sum = 0;
    for (i = 0; i < 5; i++) {
        cout << "Enter score: ";
        cin >> score;
        if (score < 0 || score > 100) {
            cout << "!!! INVALID SCORE" << endl;
            i--;
        }
        else {
            sum = sum + score;
        }
    }
    return sum;
}

double avgScore (double score) {
    double avg;
    avg = score / 5;
    return avg;
}

char getGrade (double avg) {
    char grade = '?';

    if (avg >= 80 && avg <= 100) {
        grade = 'A';
    }
    else if (avg >= 65 && avg < 80) {
        grade = 'B';
    }
    else if (avg >= 50 && avg < 65) {
        grade = 'C';
    }
    else if (avg >= 40 && avg < 50) {
        grade = 'D';
    }
    else if (avg >= 0 && avg < 40) {
        grade = 'F';
    }
    else {
        cout << "Invalid average score" << endl;
    }
    return grade;
}

void printResult (double avg, char grade) {
    cout << "The average score is " << avg << endl;
    cout << "The average grade is " << grade << endl;
}
