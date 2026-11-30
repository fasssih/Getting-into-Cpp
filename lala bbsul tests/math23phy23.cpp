#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    string questions[] = {
    // ---- 5 Normal ----
    "What is the sum of the interior angles of a triangle?",
    "A triangle with all three sides equal is called:",
    "Which equation states the Pythagorean theorem for a right triangle with legs a, b and hypotenuse c?",
    "A triangle with exactly two equal sides is called:",
    "What is the longest side of a right-angled triangle called?",

    // ---- 10 BBSUL Style ----
    "The legs of a right triangle measure 6 cm and 8 cm. What is the length of the hypotenuse?",
    "Two angles of a triangle measure 50° and 60°. What is the third angle?",
    "The exterior angle of a triangle is equal to:",
    "A triangle has sides 5 cm, 12 cm and 13 cm. What type of triangle is it?",
    "Which of the following sets of lengths CANNOT form the sides of a triangle?",
    "Two similar triangles have corresponding sides in the ratio 2 : 3. If the smaller triangle has a perimeter of 20 cm, what is the perimeter of the larger one?",
    "Which of the following is NOT a valid criterion for proving two triangles congruent?",
    "An isosceles triangle has a vertex angle of 40°. What is the measure of each base angle?",
    "A 13 m ladder leans against a wall and reaches a height of 12 m. How far is the foot of the ladder from the wall?",
    "The angles of triangle ABC are in the ratio 1 : 2 : 3. What type of triangle is it?",
    // ---- 5 Normal ----
    "What is capacitance?",
    "What is the SI unit of capacitance?",
    "What is the formula for the energy stored in a capacitor?",
    "What is the equivalent capacitance of two capacitors C1 and C2 connected in parallel?",
    "What is the effect of inserting a dielectric between the plates of a capacitor?",

    // ---- 10 BBSUL Style ----
    "A 10 μF capacitor is charged to 20 V. How much charge does it store?",
    "Capacitors of 3 μF and 6 μF are connected in series. What is the equivalent capacitance?",
    "Capacitors of 3 μF and 6 μF are connected in parallel. What is the equivalent capacitance?",
    "How much energy is stored in a 4 μF capacitor charged to 10 V?",
    "The distance between the plates of a parallel-plate capacitor is doubled. What happens to its capacitance?",
    "A dielectric of dielectric constant k completely fills the space between the plates of a capacitor. The capacitance:",
    "The voltage across a capacitor is doubled. The energy stored in it:",
    "When capacitors are connected in series, which quantity is the same on each capacitor?",
    "When capacitors are connected in parallel, which quantity is the same across each capacitor?",
    "Both the plate area and the plate separation of a parallel-plate capacitor are doubled. What happens to its capacitance?"
    };

    string options[][4] = {
   // ---- 5 Normal ----
    {"90°", "180°", "270°", "360°"},
    {"Isosceles", "Scalene", "Right-angled", "Equilateral"},
    {"a^2 + b^2 = c^2", "a + b = c", "a^2 - b^2 = c^2", "a^2 + b^2 = 2c"},
    {"Scalene", "Equilateral", "Isosceles", "Right-angled"},
    {"Base", "Hypotenuse", "Median", "Altitude"},

    // ---- 10 BBSUL Style ----
    {"14 cm", "12 cm", "10 cm", "9 cm"},
    {"70°", "60°", "110°", "80°"},
    {"The adjacent interior angle", "The third angle", "180°", "The sum of the two opposite interior angles"},
    {"Acute triangle", "Right triangle", "Obtuse triangle", "Equilateral triangle"},
    {"3, 4, 5", "5, 6, 7", "3, 4, 8", "6, 8, 10"},
    {"30 cm", "40 cm", "25 cm", "45 cm"},
    {"SSS", "SAS", "ASA", "AAA"},
    {"40°", "70°", "80°", "140°"},
    {"5 m", "1 m", "7 m", "25 m"},
    {"Equilateral", "Obtuse-angled", "Right-angled", "Isosceles"},
    // ---- 5 Normal ----
    {"Charge per unit length", "Potential difference per unit charge", "Ratio of charge stored to the potential difference across it", "Work done per unit time"},
    {"Farad", "Henry", "Ohm", "Weber"},
    {"U = CV", "U = Q/V", "U = CV^2", "U = 1/2 CV^2"},
    {"1/C = 1/C1 + 1/C2", "C = C1 + C2", "C = C1 × C2", "C = C1 - C2"},
    {"Increases the capacitance", "Decreases the capacitance", "Makes the capacitor discharge", "Has no effect"},

    // ---- 10 BBSUL Style ----
    {"2 μC", "0.5 μC", "30 μC", "200 μC"},
    {"9 μF", "18 μF", "2 μF", "0.5 μF"},
    {"2 μF", "9 μF", "18 μF", "3 μF"},
    {"200 μJ", "400 μJ", "20 μJ", "40 μJ"},
    {"Doubles", "Stays the same", "Halves", "Becomes one-fourth"},
    {"Becomes 1/k times", "Remains unchanged", "Becomes zero", "Becomes k times"},
    {"Doubles", "Becomes four times", "Halves", "Stays the same"},
    {"Charge", "Voltage", "Energy", "Capacitance"},
    {"Charge", "Energy", "Capacitance", "Voltage"},
    {"Doubled", "Halved", "Unchanged", "Quadrupled"}
    };

    char answerkey[] = {
    'B', 'D', 'A', 'C', 'B',
    'C', 'A', 'D', 'B', 'C',
    'A', 'D', 'B', 'A', 'C',
    'C', 'A', 'D', 'B', 'A',
    'D', 'C', 'B', 'A', 'C',
    'D', 'B', 'A', 'D', 'C'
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