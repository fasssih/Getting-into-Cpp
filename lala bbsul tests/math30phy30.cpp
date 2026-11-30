#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    string questions[] = {
    // ---- 5 Normal ----
    "What is the formula for the magnetic force on a charge q moving with velocity v in a magnetic field B at an angle θ to the field?",
    "At what angle θ between the velocity and the field is the magnetic force on a moving charge maximum?",
    "For which condition is the magnetic force on a moving charge zero?",
    "What is the path of a charged particle that enters a uniform magnetic field perpendicular to the field?",
    "The right-hand rule is used to find:",

    // ---- 10 BBSUL Style ----
    "A charge of 2 C moves at 3 m/s perpendicular to a magnetic field of 4 T. What is the magnetic force on it?",
    "A charge of 1 C moves at 10 m/s at an angle of 30° to a magnetic field of 2 T. What is the magnetic force on it?",
    "How much work does the magnetic force do on a moving charge?",
    "A charged particle moves in a circle of radius r = mv/(qB) in a magnetic field. If its speed is doubled, what happens to the radius?",
    "A charged particle moves in a circle in a magnetic field. If the field strength B is doubled, what happens to the radius?",
    "An electron and a proton enter the same uniform magnetic field perpendicular to it with the same speed. Which one moves in the circle of smaller radius?",
    "A charged particle enters a uniform magnetic field moving parallel to the field. What does it do?",
    "A negative charge and a positive charge move in the same direction through the same magnetic field. How do the directions of the forces on them compare?",
    "A charged particle moves in a circle in a uniform magnetic field. What happens to its kinetic energy?",
    "A charged particle enters a uniform magnetic field at an angle that is neither 0° nor 90° to the field. What is the shape of its path?",
        // ---- 5 Normal ----
    "What is the formula for the slope of the line passing through (x1, y1) and (x2, y2)?",
    "What is the slope of the line passing through (1, 2) and (3, 6)?",
    "What is the slope of a horizontal line?",
    "What is the slope of a vertical line?",
    "What is the slope of the line y = 3x + 5?",

    // ---- 10 BBSUL Style ----
    "What is the slope of the line passing through (-2, 5) and (4, -1)?",
    "A line is parallel to the line joining (0, 0) and (2, 4). What is its slope?",
    "A line is perpendicular to a line of slope 2. What is its slope?",
    "The points (1, 2), (2, 4) and (k, 8) are collinear. What is the value of k?",
    "What is the slope of the line passing through (3, 1) and (3, 9)?",
    "What is the slope of a line inclined at 45° to the positive x-axis?",
    "What is the slope of the line 2x + 3y = 6?",
    "What is the slope of a line that makes an angle of 60° with the positive x-axis? (m = tanθ)",
    "A line passes through (2, 3) and has a slope of 2. Through which of the following points does it also pass?",
    "The line through (1, 2) and (k, 6) has a slope of 2. What is the value of k?"
    };

    string options[][4] = {
   // ---- 5 Normal ----
    {"F = qvB cosθ", "F = qB/v", "F = qvB sinθ", "F = qv/B"},
    {"90°", "0°", "180°", "45°"},
    {"Velocity perpendicular to the field", "Velocity at 45° to the field", "Velocity at 60° to the field", "Velocity parallel to the field"},
    {"A straight line", "A circle", "A parabola", "An expanding spiral"},
    {"The direction of the magnetic force on a positive moving charge", "The magnitude of the force", "The mass of the charge", "The speed of the charge"},

    // ---- 10 BBSUL Style ----
    {"6 N", "12 N", "8 N", "24 N"},
    {"20 N", "17.3 N", "10 N", "5 N"},
    {"Zero", "Maximum", "qvB", "½mv²"},
    {"Halves", "Doubles", "Becomes four times", "Stays the same"},
    {"Doubles", "Becomes four times", "Stays the same", "Halves"},
    {"The proton", "Both have the same radius", "The electron", "Neither moves in a circle"},
    {"It moves in a circle", "It continues in a straight line at constant speed", "It stops", "Its speed keeps increasing"},
    {"Opposite directions", "The same direction", "Both are zero", "Both are perpendicular to the field and the velocity in the same sense"},
    {"Increases", "Decreases", "Becomes zero", "Remains constant"},
    {"A straight line", "A circle", "A helix", "A parabola"},
        // ---- 5 Normal ----
    {"(x2 - x1)/(y2 - y1)", "(y2 + y1)/(x2 + x1)", "(y2 - y1) × (x2 - x1)", "(y2 - y1)/(x2 - x1)"},
    {"3", "2", "4", "1/2"},
    {"0", "1", "Undefined", "-1"},
    {"0", "1", "Undefined", "-1"},
    {"5", "3", "8", "1/3"},

    // ---- 10 BBSUL Style ----
    {"1", "6", "-6", "-1"},
    {"2", "1/2", "-2", "4"},
    {"2", "-2", "-1/2", "1/2"},
    {"3", "4", "5", "6"},
    {"0", "1", "3", "Undefined"},
    {"1", "0", "Undefined", "-1"},
    {"2/3", "-3/2", "-2/3", "3/2"},
    {"1/√3", "√3", "1", "√2"},
    {"(3, 4)", "(4, 5)", "(3, 6)", "(3, 5)"},
    {"3", "2", "4", "5"}
    };

    char answerkey[] = {
    'C', 'A', 'D', 'B', 'A',
    'D', 'C', 'A', 'B', 'D',
    'C', 'B', 'A', 'D', 'C',
    'D', 'B', 'A', 'C', 'B',
    'D', 'A', 'C', 'B', 'D',
    'A', 'C', 'B', 'D', 'A'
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