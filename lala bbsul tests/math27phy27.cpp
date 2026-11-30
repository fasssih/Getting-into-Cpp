#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    string questions[] = {
    // ---- 5 Normal ----
    "What is the horizontal axis of the Cartesian plane called?",
    "What is the point where the x-axis and y-axis intersect called?",
    "What are the coordinates of the origin?",
    "How many quadrants does the Cartesian plane have?",
    "In which quadrant does the point (3, 4) lie?",

    // ---- 10 BBSUL Style ----
    "In which quadrant does the point (-3, 5) lie?",
    "In which quadrant does the point (-2, -7) lie?",
    "The point (5, 0) lies on:",
    "What is the distance of the point (3, -4) from the x-axis?",
    "What are the coordinates of the reflection of the point (2, 3) in the x-axis?",
    "What is the distance between the points (0, 0) and (3, 4)?",
    "What is the midpoint of the line segment joining (2, 4) and (6, 8)?",
    "If the product ab > 0, the point (a, b) lies in which quadrants?",
    "What are the coordinates of the reflection of the point (-4, 5) in the y-axis?",
    "The point (0, -6) lies on:",
        // ---- 5 Normal ----
    "What is the formula for the equivalent resistance of resistors connected in series?",
    "Which quantity is the same through every resistor connected in series?",
    "Which quantity is the same across every resistor connected in parallel?",
    "What is the formula for the equivalent resistance of resistors connected in parallel?",
    "How does the equivalent resistance of resistors in parallel compare with the individual resistances?",

    // ---- 10 BBSUL Style ----
    "Resistors of 4 Ω and 6 Ω are connected in series. What is the equivalent resistance?",
    "Resistors of 6 Ω and 3 Ω are connected in parallel. What is the equivalent resistance?",
    "Three 12 Ω resistors are connected in parallel. What is the equivalent resistance?",
    "A 2 Ω resistor is connected in series with a parallel combination of 6 Ω and 3 Ω. What is the total resistance?",
    "Resistors of 3 Ω and 6 Ω are connected in series across an 18 V supply. What current flows in the circuit?",
    "Two 10 Ω resistors are connected in parallel across a 20 V supply. What is the total current drawn from the supply?",
    "What happens to the total resistance of a circuit when one more resistor is connected in parallel with it?",
    "Resistors of 4 Ω and 12 Ω are connected in parallel. What is the equivalent resistance?",
    "Resistors of 2 Ω, 3 Ω and 6 Ω are connected in series across a 22 V supply. What is the potential difference across the 6 Ω resistor?",
    "Two identical resistors are used in turn in series and in parallel. What is the ratio of the equivalent resistance in series to that in parallel?"
    };

    string options[][4] = {
   // ---- 5 Normal ----
    {"y-axis", "Origin", "x-axis", "Quadrant"},
    {"Origin", "Abscissa", "Ordinate", "Quadrant"},
    {"(1, 1)", "(1, 0)", "(0, 1)", "(0, 0)"},
    {"2", "4", "3", "8"},
    {"First quadrant", "Second quadrant", "Third quadrant", "Fourth quadrant"},

    // ---- 10 BBSUL Style ----
    {"First quadrant", "Second quadrant", "Third quadrant", "Fourth quadrant"},
    {"First quadrant", "Second quadrant", "Fourth quadrant", "Third quadrant"},
    {"y-axis", "Origin", "x-axis", "Second quadrant"},
    {"4 units", "3 units", "5 units", "7 units"},
    {"(-2, 3)", "(2, 3)", "(-2, -3)", "(2, -3)"},
    {"7", "5", "12", "25"},
    {"(8, 12)", "(2, 2)", "(4, 6)", "(3, 4)"},
    {"First or third quadrant", "Second or fourth quadrant", "Only the first quadrant", "On the axes"},
    {"(-4, -5)", "(4, -5)", "(-4, 5)", "(4, 5)"},
    {"x-axis", "y-axis", "Origin", "Third quadrant"},
        // ---- 5 Normal ----
    {"R = 1/R1 + 1/R2 + 1/R3", "R = R1 × R2 × R3", "R = R1 - R2 - R3", "R = R1 + R2 + R3"},
    {"Potential difference", "Current", "Power", "Resistance"},
    {"Potential difference", "Current", "Charge", "Resistance"},
    {"R = R1 + R2 + R3", "R = R1R2R3", "1/R = 1/R1 + 1/R2 + 1/R3", "R = 1/(R1 + R2 + R3)"},
    {"Greater than the largest resistance", "Less than the smallest resistance", "Equal to the average resistance", "Equal to the largest resistance"},

    // ---- 10 BBSUL Style ----
    {"10 Ω", "24 Ω", "2.4 Ω", "2 Ω"},
    {"9 Ω", "18 Ω", "0.5 Ω", "2 Ω"},
    {"36 Ω", "12 Ω", "4 Ω", "0.25 Ω"},
    {"8 Ω", "4 Ω", "10 Ω", "2 Ω"},
    {"2 A", "6 A", "0.5 A", "1 A"},
    {"0.25 A", "2 A", "1 A", "4 A"},
    {"Increases", "Decreases", "Stays the same", "Becomes infinite"},
    {"16 Ω", "8 Ω", "3 Ω", "2 Ω"},
    {"12 V", "6 V", "11 V", "22 V"},
    {"1 : 1", "2 : 1", "1 : 4", "4 : 1"}
    };

    char answerkey[] = {
    'C', 'A', 'D', 'B', 'A',
    'B', 'D', 'C', 'A', 'D',
    'B', 'C', 'A', 'D', 'B',
        'D', 'B', 'A', 'C', 'B',
    'A', 'D', 'C', 'B', 'A',
    'D', 'B', 'C', 'A', 'D'
    };
    char labels[] = {'A','B','C','D'};
    char guess;
    int score = 0;
    int size = sizeof(questions)/sizeof(questions[0]);
    int size2 = 4;
    for(int i = 0; i<size; i++){
        cout<<"*************************";
        cout<<'\n'<<i+1<<") "<<questions[i];
        cout<<"\n*************************";

        for(int j = 0; j<size2; j++){
        cout<<'\n'<<labels[j]<<") "<<options[i][j];
    }
    cout<<"\n";
    cin>>guess;
    guess = toupper(guess);
    if(guess==answerkey[i]){
        cout<<"CORRECT\n";
        score++;
    }else{
        cout<<"WRONG!\n";
    }
    }
    cout<<"# of questions: "<<size;
    cout<<"\nCorrect answers: "<<score;
}