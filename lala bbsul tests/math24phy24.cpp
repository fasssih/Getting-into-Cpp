#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    string questions[] = {
    // ---- 5 Normal ----
    "What is electric current?",
    "What is the SI unit of electric current?",
    "In which direction does conventional current flow in the external circuit?",
    "What is the formula for electric current in terms of charge and time?",
    "What is the EMF of a source?",

    // ---- 10 BBSUL Style ----
    "A charge of 120 C flows through a wire in 2 minutes. What is the current?",
    "A current of 3 A flows for 10 s. How much charge passes through the wire?",
    "How does the direction of electron flow compare with the direction of conventional current?",
    "The current through a wire is doubled while the wire and the number of free electrons per unit volume stay the same. What happens to the drift velocity?",
    "Which statement correctly distinguishes EMF from potential difference?",
    "A battery of EMF 12 V and non-zero internal resistance supplies current to a circuit. The potential difference across its terminals is:",
    "How many electrons pass a point each second when the current is 1.6 A? (e = 1.6 × 10^-19 C)",
    "A wire carries a fixed current. If its cross-sectional area is doubled (same material), what happens to the drift velocity?",
    "To measure the potential difference across a resistor, a voltmeter must be connected:",
    "Why does a lamp light almost instantly when a switch is closed, even though the drift velocity of electrons is very small?",
        // ---- 5 Normal ----
    "What is the sum of the interior angles of a quadrilateral?",
    "A quadrilateral with all four sides equal and all four angles equal to 90° is called a:",
    "In a rectangle, the opposite sides are:",
    "Which property is true for every parallelogram?",
    "Which property defines a rhombus?",

    // ---- 10 BBSUL Style ----
    "The diagonals of a rhombus:",
    "A rectangle has sides 8 cm and 6 cm. What is the length of its diagonal?",
    "A rhombus has diagonals of 10 cm and 24 cm. What is its area?",
    "One angle of a parallelogram is 70°. What is the measure of an adjacent angle?",
    "Which of the following quadrilaterals always has equal diagonals?",
    "The diagonals of a rhombus are 16 cm and 12 cm. What is the length of its side?",
    "A rectangle has a perimeter of 36 cm and its length is twice its breadth. What is its area?",
    "The diagonal of a square is 8√2 cm. What is its area?",
    "Which of the following statements is true?",
    "In parallelogram ABCD, angle A = 3x and angle B = 2x. What is the measure of angle A?"
    };

    string options[][4] = {
   // ---- 5 Normal ----
    {"Total charge stored in a conductor", "Energy transferred per unit charge", "Force per unit charge", "Rate of flow of electric charge"},
    {"Ampere", "Coulomb", "Volt", "Ohm"},
    {"From the negative to the positive terminal", "Random in direction", "From the positive to the negative terminal", "In the direction of electron flow"},
    {"I = Qt", "I = Q/t", "I = t/Q", "I = Q/t^2"},
    {"Energy supplied by the source per unit charge", "Force per unit charge between the plates", "Heat lost per unit charge in a resistor", "Charge passing per unit time"},

    // ---- 10 BBSUL Style ----
    {"60 A", "240 A", "1 A", "0.017 A"},
    {"0.3 C", "13 C", "3.3 C", "30 C"},
    {"Same direction as conventional current", "Opposite to conventional current", "Perpendicular to conventional current", "Random with no fixed direction"},
    {"Doubles", "Halves", "Stays the same", "Becomes four times"},
    {"EMF is measured across a resistor, potential difference across a battery", "EMF and potential difference are always equal", "EMF is the energy supplied per unit charge by the source, while potential difference is the energy transferred per unit charge between two points", "EMF is a force while potential difference is an energy"},
    {"Greater than 12 V", "Exactly 12 V", "Zero", "Less than 12 V"},
    {"1.6 × 10^19", "1 × 10^19", "1.6 × 10^-19", "1 × 10^-19"},
    {"Halves", "Doubles", "Stays the same", "Becomes four times"},
    {"In series with it", "In series with the battery", "Across the ammeter", "In parallel with it"},
    {"Electrons travel at the speed of light in the wire", "The wire is heated first", "The electric field is set up through the wire almost instantly, so all electrons begin drifting together", "Electrons move from the switch to the lamp in a single step"},
        // ---- 5 Normal ----
    {"180°", "360°", "270°", "540°"},
    {"Square", "Rhombus", "Rectangle", "Parallelogram"},
    {"Equal but not parallel", "Parallel but not equal", "Neither equal nor parallel", "Equal and parallel"},
    {"Only the diagonals are equal", "All angles are 90°", "Opposite sides are parallel and equal", "All sides are equal"},
    {"All angles equal 90°", "All four sides are equal", "Only two sides are equal", "The diagonals are equal"},

    // ---- 10 BBSUL Style ----
    {"Are equal but do not bisect each other", "Are equal and bisect each other", "Do not intersect", "Bisect each other at right angles"},
    {"10 cm", "14 cm", "48 cm", "7 cm"},
    {"240 cm^2", "60 cm^2", "120 cm^2", "34 cm^2"},
    {"70°", "110°", "290°", "20°"},
    {"Rhombus", "Parallelogram", "Kite", "Rectangle"},
    {"10 cm", "14 cm", "20 cm", "28 cm"},
    {"36 cm^2", "144 cm^2", "72 cm^2", "216 cm^2"},
    {"128 cm^2", "64 cm^2", "32 cm^2", "16 cm^2"},
    {"Every rectangle is a square", "Every rhombus is a rectangle", "Every parallelogram is a rectangle", "Every square is both a rectangle and a rhombus"},
    {"108°", "72°", "36°", "120°"}
    };

    char answerkey[] = {
    'D', 'A', 'C', 'B', 'A',
    'C', 'D', 'B', 'A', 'C',
    'D', 'B', 'A', 'D', 'C',
        'B', 'A', 'D', 'C', 'B',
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