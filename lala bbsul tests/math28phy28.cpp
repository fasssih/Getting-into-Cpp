#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    string questions[] = {
    // ---- 5 Normal ----
    "What is the formula for electrical power in terms of voltage and current?",
    "What is the SI unit of power?",
    "What is the formula for electrical energy in terms of power and time?",
    "The kilowatt-hour (kWh) is a unit of:",
    "How many joules are equal to 1 kilowatt-hour?",

    // ---- 10 BBSUL Style ----
    "A device draws a current of 3 A from a 12 V supply. What is the power consumed?",
    "A 5 Ω resistor carries a current of 4 A. What is the power dissipated in it?",
    "A 20 Ω resistor is connected across a 100 V supply. What is the power dissipated in it?",
    "How much energy does a 2 kW heater use when it runs for 3 hours?",
    "A 100 W bulb is used for 10 hours. How much energy does it consume?",
    "The current through a fixed resistor is doubled. What happens to the power dissipated in it?",
    "The voltage across a fixed resistor is halved. What happens to the power dissipated in it?",
    "Two bulbs, rated 60 W and 100 W, are designed for the same voltage. Which bulb has the higher resistance?",
    "In a household circuit, a fuse is connected:",
    "How much energy does a 500 W appliance use when it runs for 30 minutes?",
    // ---- 5 Normal ----
    "What is the distance formula for the points (x1, y1) and (x2, y2)?",
    "What is the distance between the points (0, 0) and (6, 8)?",
    "What is the distance of the point (x, y) from the origin?",
    "What is the distance between the points (1, 2) and (1, 7)?",
    "What is the distance between the points (2, 3) and (2, -5)?",

    // ---- 10 BBSUL Style ----
    "What is the distance between the points (-1, 2) and (4, 14)?",
    "The distance between the points (x, 0) and (3, 4) is 5 units. What are the possible values of x?",
    "The points (0, 0), (4, 0) and (0, 3) are the vertices of which figure?",
    "What is the distance between the points (a, b) and (-a, -b)?",
    "What is the perimeter of the triangle with vertices (0, 0), (3, 0) and (0, 4)?",
    "What is the distance of the point (-5, 12) from the origin?",
    "Three points A, B and C, with B between A and C, are collinear when:",
    "A circle has its centre at (2, 3) and passes through the point (5, 7). What is its radius?",
    "What is the distance between the points (-3, -2) and (5, 4)?",
    "A square has vertices A(0, 0), B(4, 0), C(4, 4) and D(0, 4). What is the length of the diagonal AC?"
    };

    string options[][4] = {
   // ---- 5 Normal ----
    {"P = VI", "P = V/I", "P = I/V", "P = V + I"},
    {"Joule", "Volt", "Watt", "Ampere"},
    {"E = P/t", "E = Pt", "E = P + t", "E = t/P"},
    {"Power", "Charge", "Current", "Energy"},
    {"3.6 × 10^3 J", "1 J", "3.6 × 10^6 J", "1000 J"},

    // ---- 10 BBSUL Style ----
    {"4 W", "36 W", "15 W", "0.25 W"},
    {"20 W", "9 W", "320 W", "80 W"},
    {"500 W", "5 W", "2000 W", "0.2 W"},
    {"1.5 kWh", "0.67 kWh", "6 kWh", "5 kWh"},
    {"0.1 kWh", "1 kWh", "10 kWh", "100 kWh"},
    {"Doubles", "Halves", "Stays the same", "Becomes four times"},
    {"Becomes one-fourth", "Halves", "Doubles", "Becomes four times"},
    {"The 100 W bulb", "The 60 W bulb", "Both have equal resistance", "It cannot be determined"},
    {"In parallel with the live wire", "In series with the neutral wire", "In series with the live wire", "Across the earth wire"},
    {"0.25 kWh", "0.5 kWh", "250 kWh", "15 kWh"},
    // ---- 5 Normal ----
    {"√((x2+x1)^2 + (y2+y1)^2)", "√((x2-x1)^2 + (y2-y1)^2)", "(x2-x1) + (y2-y1)", "(x2-x1)^2 + (y2-y1)^2"},
    {"14", "7", "100", "10"},
    {"√(x^2 + y^2)", "x + y", "x^2 + y^2", "√(x^2 - y^2)"},
    {"6", "7", "5", "25"},
    {"6", "8", "5", "10"},

    // ---- 10 BBSUL Style ----
    {"13", "169", "17", "12"},
    {"3 only", "6 only", "-6 or 0", "0 or 6"},
    {"Equilateral triangle", "Isosceles triangle with no right angle", "Right-angled triangle", "Straight line"},
    {"√(a^2 + b^2)", "2√(a^2 + b^2)", "4√(a^2 + b^2)", "a + b"},
    {"12", "7", "6", "14"},
    {"7", "17", "169", "13"},
    {"AB = BC = AC", "AB + BC = AC", "AB^2 + BC^2 = AC^2", "AB = AC"},
    {"3", "4", "5", "7"},
    {"10", "8", "6", "14"},
    {"2√2", "4", "8", "4√2"}
    };

    char answerkey[] = {
     'A', 'C', 'B', 'D', 'C',
    'B', 'D', 'A', 'C', 'B',
    'D', 'A', 'B', 'C', 'A',
    'B', 'D', 'A', 'C', 'B',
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