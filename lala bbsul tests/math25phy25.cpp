#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    string questions[] = {
    // ---- 5 Normal ----
    "What is the relation between the diameter and the radius of a circle?",
    "What is the formula for the circumference of a circle?",
    "What is the formula for the area of a circle?",
    "A chord that passes through the centre of a circle is called a:",
    "A part of the circumference of a circle is called a:",

    // ---- 10 BBSUL Style ----
    "A circle has a radius of 7 cm. What is its circumference? (π = 22/7)",
    "A circle has a diameter of 14 cm. What is its area? (π = 22/7)",
    "What is the angle subtended by a diameter at any point on the circle (the angle in a semicircle)?",
    "The angle subtended by an arc at the centre is ___ the angle subtended by it at any point on the remaining circumference.",
    "A perpendicular drawn from the centre of a circle to a chord:",
    "A chord of length 16 cm is drawn in a circle of radius 10 cm. What is the distance of the chord from the centre?",
    "If the radius of a circle is doubled, its area:",
    "Angles in the same segment of a circle are:",
    "An arc subtends an angle of 100° at the centre of a circle. What angle does it subtend at a point on the remaining circumference?",
    "One angle of a cyclic quadrilateral measures 85°. What is the measure of its opposite angle?",
        // ---- 5 Normal ----
    "What is electrical resistance?",
    "What is the SI unit of resistance?",
    "In the formula R = ρL/A, what does ρ represent?",
    "How is the conductivity of a material related to its resistivity?",
    "What is the SI unit of resistivity?",

    // ---- 10 BBSUL Style ----
    "The length of a wire is doubled while its cross-sectional area stays the same. What happens to its resistance?",
    "The radius of a wire is doubled while its length and material stay the same. What happens to its resistance?",
    "A wire of resistance 10 Ω is uniformly stretched to double its length (its volume stays constant). What is its new resistance?",
    "The resistivity of a wire depends on:",
    "The temperature of a metallic conductor increases. What happens to its resistance?",
    "How does the resistance of an NTC thermistor (a semiconductor) change as its temperature rises?",
    "A wire has resistivity 2 × 10^-6 Ω·m, length 5 m and cross-sectional area 1 × 10^-6 m². What is its resistance?",
    "At constant temperature, which of the following does NOT affect the resistance of a wire?",
    "Two wires of the same material and the same length have cross-sectional areas in the ratio 1 : 2. What is the ratio of their resistances R1 : R2?",
    "A wire of resistance R is cut into two equal pieces, which are then connected in parallel. What is the equivalent resistance?"
    };

    string options[][4] = {
   // ---- 5 Normal ----
    {"d = 2r", "d = r/2", "d = πr", "d = r^2"},
    {"πr^2", "πd^2", "2πr", "r/2π"},
    {"2πr", "πr^2", "2πr^2", "πd"},
    {"Radius", "Tangent", "Secant", "Diameter"},
    {"Chord", "Sector", "Arc", "Segment"},

    // ---- 10 BBSUL Style ----
    {"22 cm", "44 cm", "154 cm", "14 cm"},
    {"44 cm^2", "308 cm^2", "22 cm^2", "154 cm^2"},
    {"90°", "180°", "45°", "60°"},
    {"Half of", "Equal to", "Twice", "Four times"},
    {"Is equal to the radius", "Bisects the chord", "Is parallel to the chord", "Doubles the chord"},
    {"6 cm", "8 cm", "12 cm", "4 cm"},
    {"Doubles", "Halves", "Becomes three times", "Becomes four times"},
    {"Supplementary", "Complementary", "Equal", "Twice each other"},
    {"50°", "200°", "100°", "25°"},
    {"85°", "95°", "105°", "180°"},
        // ---- 5 Normal ----
    {"The tendency of a material to store charge", "The opposition a material offers to the flow of electric current", "The force between two charges", "The rate of flow of charge"},
    {"Volt", "Ampere", "Siemens", "Ohm"},
    {"Resistivity of the material", "Resistance of the wire", "Conductivity of the material", "Density of the material"},
    {"Equal to the resistivity", "Equal to the resistance", "The reciprocal of the resistivity", "Equal to the current density"},
    {"Ohm per metre", "Ohm-metre", "Ohm per square metre", "Siemens"},

    // ---- 10 BBSUL Style ----
    {"Doubles", "Halves", "Stays the same", "Becomes four times"},
    {"Doubles", "Halves", "Becomes four times", "Becomes one-fourth"},
    {"20 Ω", "10 Ω", "40 Ω", "5 Ω"},
    {"Length of the wire", "Material and temperature", "Cross-sectional area", "Voltage applied"},
    {"Increases", "Decreases", "Stays constant", "Becomes zero"},
    {"Increases", "Stays constant", "Becomes infinite", "Decreases"},
    {"1 Ω", "2.5 Ω", "10 Ω", "20 Ω"},
    {"Length of the wire", "Current passing through it", "Material of the wire", "Cross-sectional area"},
    {"2 : 1", "1 : 2", "1 : 1", "4 : 1"},
    {"R", "R/2", "2R", "R/4"}
    };

    char answerkey[] = {
    'A', 'C', 'B', 'D', 'C',
    'B', 'D', 'A', 'C', 'B',
    'A', 'D', 'C', 'A', 'B',
        'B', 'D', 'A', 'C', 'B',
    'A', 'D', 'C', 'B', 'A',
    'D', 'C', 'B', 'A', 'D'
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