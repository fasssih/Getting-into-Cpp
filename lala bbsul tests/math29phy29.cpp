#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    string questions[] = {
    // ---- 5 Normal ----
    "What is the midpoint formula for the points (x1, y1) and (x2, y2)?",
    "What is the midpoint of the line segment joining (0, 0) and (6, 8)?",
    "What is the midpoint of the line segment joining (2, 6) and (4, 10)?",
    "In what ratio does the midpoint divide a line segment?",
    "What is the midpoint of the line segment joining (-2, -4) and (2, 4)?",

    // ---- 10 BBSUL Style ----
    "What is the midpoint of the line segment joining (-3, 5) and (7, -1)?",
    "The midpoint of AB is (4, 5) and the coordinates of A are (1, 2). What are the coordinates of B?",
    "What is the midpoint of the line segment joining (x, 0) and (0, y)?",
    "The endpoints of a diameter of a circle are (2, 3) and (8, 11). What are the coordinates of the centre?",
    "What is the midpoint of the line segment joining (-4, 6) and (10, -2)?",
    "What is the midpoint of the line segment joining (1, 3) and (5, -7)?",
    "The midpoint of AB is the origin and the coordinates of A are (-5, 3). What are the coordinates of B?",
    "In parallelogram ABCD, A = (1, 1), B = (5, 2) and C = (7, 5). What are the coordinates of D? (The diagonals bisect each other.)",
    "A line segment is 10 units long. What is the distance from its midpoint to either endpoint?",
    "What is the midpoint of the line segment joining (2a, 3b) and (4a, -b)?",
    // ---- 5 Normal ----
    "What happens when the unlike poles of two magnets are brought close together?",
    "What is the SI unit of magnetic field strength (B)?",
    "Outside a bar magnet, magnetic field lines emerge from:",
    "What is the formula for magnetic flux through a surface of area A in a uniform magnetic field B?",
    "What is the SI unit of magnetic flux?",

    // ---- 10 BBSUL Style ----
    "A flat surface of area 0.5 m^2 is held perpendicular to a uniform magnetic field of 0.2 T. What is the magnetic flux through it?",
    "What is the magnetic flux through a loop whose plane is parallel to the magnetic field lines?",
    "A loop of area 0.04 m^2 is placed in a magnetic field of 0.5 T, with the normal to the loop at 60° to the field. What is the magnetic flux?",
    "In a magnetic field line diagram, what do closely spaced lines indicate?",
    "Why can two magnetic field lines never cross each other?",
    "The magnetic pole of the Earth located near the geographic north pole is actually a:",
    "Why does the north pole of a compass needle point toward the geographic north?",
    "For a given B and A, the magnetic flux Φ = BA cosθ is maximum when θ equals:",
    "Inside a bar magnet, the magnetic field lines run:",
    "The magnetic field through a loop is doubled while the area of the loop is halved (θ unchanged). What happens to the magnetic flux?"
    };

    string options[][4] = {
    // ---- 5 Normal ----
    {"((x1-x2)/2, (y1-y2)/2)", "((x1+x2), (y1+y2))", "((x1+x2)/2, (y1+y2)/2)", "((x1·x2)/2, (y1·y2)/2)"},
    {"(3, 4)", "(6, 8)", "(4, 3)", "(12, 16)"},
    {"(6, 16)", "(2, 4)", "(3, 7)", "(3, 8)"},
    {"2 : 1", "1 : 1", "1 : 2", "3 : 1"},
    {"(2, 4)", "(-2, -4)", "(0, 0)", "(4, 8)"},

    // ---- 10 BBSUL Style ----
    {"(4, 4)", "(2, 2)", "(10, 4)", "(-5, 3)"},
    {"(3, 3)", "(6, 7)", "(8, 10)", "(7, 8)"},
    {"(x/2, y/2)", "(x, y)", "(x/2, y)", "(x, y/2)"},
    {"(10, 14)", "(6, 8)", "(5, 7)", "(3, 4)"},
    {"(6, 4)", "(3, 2)", "(-7, 4)", "(14, -8)"},
    {"(6, -4)", "(-3, 2)", "(4, 5)", "(3, -2)"},
    {"(5, -3)", "(-5, 3)", "(0, 0)", "(10, -6)"},
    {"(4, 3)", "(8, 6)", "(3, 4)", "(13, 7)"},
    {"10", "5", "20", "2.5"},
    {"(3a, b)", "(6a, 2b)", "(a, 2b)", "(3a, 2b)"},
    // ---- 5 Normal ----
    {"They repel each other", "They attract each other", "They have no effect on each other", "They neutralize each other"},
    {"Weber", "Gauss", "Henry", "Tesla"},
    {"The north pole and enter at the south pole", "The south pole and enter at the north pole", "Both poles", "Neither pole"},
    {"Φ = BA sinθ", "Φ = B/A", "Φ = BA cosθ", "Φ = B + A"},
    {"Tesla", "Weber", "Henry", "Farad"},

    // ---- 10 BBSUL Style ----
    {"0.4 Wb", "2.5 Wb", "0.7 Wb", "0.1 Wb"},
    {"Zero", "Maximum", "BA/2", "BA"},
    {"0.02 Wb", "0.0173 Wb", "0.01 Wb", "0.04 Wb"},
    {"A weak field", "A strong field", "Zero field", "A uniform field"},
    {"Field lines carry charge", "Field lines repel the magnet", "The magnet would lose its strength", "The field has only one direction at any point"},
    {"South pole", "North pole", "Neutral point", "Geographic pole"},
    {"Earth's core is hot", "The needle is made of iron only", "Its north pole is attracted toward Earth's magnetic south pole near the geographic north", "Gravity pulls it north"},
    {"90°", "0°", "45°", "60°"},
    {"From north to south", "They do not exist inside the magnet", "They stop at the centre", "From south to north"},
    {"Doubled", "Halved", "Unchanged", "Quadrupled"}
    };

    char answerkey[] = {
    'C', 'A', 'D', 'B', 'C',
    'B', 'D', 'A', 'C', 'B',
    'D', 'A', 'C', 'B', 'A',
    'B', 'D', 'A', 'C', 'B',
    'D', 'A', 'C', 'B', 'D',
    'A', 'C', 'B', 'D', 'C'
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