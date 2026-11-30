#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    string questions[] = {
    // ---- 5 Normal ----
    "How many degrees are in a right angle?",
    "What is the sum of angles on a straight line?",
    "Two lines in the same plane that never meet, however far they are extended, are called:",
    "An angle that measures less than 90° is called:",
    "Two lines that meet at an angle of 90° are called:",

    // ---- 10 BBSUL Style ----
    "Two angles are supplementary. If one of them is 65°, what is the other?",
    "What is the complement of 38°?",
    "Two parallel lines are cut by a transversal. If one angle measures 70°, what does its corresponding angle measure?",
    "When two parallel lines are cut by a transversal, the co-interior (same-side interior) angles add up to:",
    "When two straight lines intersect, the vertically opposite angles are always:",
    "Two straight lines intersect and form an angle of 40°. What is the measure of the adjacent angle?",
    "Two parallel lines are cut by a transversal. The alternate interior angles are (2x + 10)° and 70°. What is x?",
    "Two supplementary angles are in the ratio 2 : 3. What is the smaller angle?",
    "Three angles around a point measure 100°, 120° and x. What is x?",
    "Line L1 is perpendicular to line L2, and L2 is parallel to line L3. What is the angle between L1 and L3?",
// ---- 5 Normal ----
    "Electric potential at a point is defined as:",
    "What is the SI unit of electric potential?",
    "What is the formula for electric potential in terms of work done and charge?",
    "The electron volt (eV) is a unit of:",
    "What is the electric potential at distance r from a point charge Q?",

    // ---- 10 BBSUL Style ----
    "How much work is done in moving a 2 C charge through a potential difference of 12 V?",
    "What is the value of 1 electron volt in joules?",
    "An electron is accelerated from rest through a potential difference of 100 V. What kinetic energy does it gain?",
    "If the distance from a point charge is doubled, the electric potential becomes:",
    "What is the electric potential at a distance of 3 m from a point charge of 5 μC? (k = 9 × 10^9 N·m²/C²)",
    "How much work is done in moving a charge along an equipotential surface?",
    "A work of 30 J is done in moving a 5 C charge between two points. What is the potential difference between them?",
    "Charges +Q and -Q of equal magnitude are separated by a distance d. What is the electric potential at the midpoint between them?",
    "A particle with charge +2e is accelerated through a potential difference of 500 V. What kinetic energy does it gain?",
    "Electric potential and electric field are respectively:"
    };

    string options[][4] = {
    // ---- 5 Normal ----
    {"45°", "180°", "90°", "360°"},
    {"180°", "90°", "360°", "270°"},
    {"Perpendicular lines", "Intersecting lines", "Concurrent lines", "Parallel lines"},
    {"Obtuse angle", "Acute angle", "Right angle", "Reflex angle"},
    {"Perpendicular", "Parallel", "Skew", "Concurrent"},

    // ---- 10 BBSUL Style ----
    {"25°", "125°", "65°", "115°"},
    {"142°", "52°", "62°", "128°"},
    {"110°", "20°", "70°", "180°"},
    {"180°", "90°", "360°", "Equal to each other"},
    {"Supplementary", "Complementary", "Always 90°", "Equal"},
    {"40°", "140°", "50°", "320°"},
    {"20", "40", "30", "35"},
    {"72°", "108°", "60°", "120°"},
    {"120°", "100°", "160°", "140°"},
    {"0°", "90°", "45°", "180°"},
    // ---- 5 Normal ----
    {"Force per unit charge", "Energy stored per unit volume", "Charge per unit area", "Work done per unit positive charge in bringing it from infinity to that point"},
    {"Joule", "Volt", "Coulomb", "Newton"},
    {"V = W/q", "V = Wq", "V = q/W", "V = W/q^2"},
    {"Charge", "Potential", "Energy", "Power"},
    {"V = kQ/r^2", "V = kQ/r", "V = kQr", "V = kQ^2/r"},

    // ---- 10 BBSUL Style ----
    {"24 J", "6 J", "14 J", "0.17 J"},
    {"1.6 × 10^19 J", "9.1 × 10^-31 J", "3 × 10^8 J", "1.6 × 10^-19 J"},
    {"1.6 × 10^-19 eV", "10 eV", "100 eV", "10000 eV"},
    {"2V", "V/2", "V/4", "4V"},
    {"15000 V", "5000 V", "45000 V", "1.67 V"},
    {"Positive", "Negative", "Maximum", "Zero"},
    {"150 V", "35 V", "6 V", "0.17 V"},
    {"Infinite", "Zero", "4kQ/d", "kQ/d^2"},
    {"1000 eV", "500 eV", "250 eV", "2000 eV"},
    {"Both vectors", "Both scalars", "Scalar and vector", "Vector and scalar"}
    };

    char answerkey[] = {
    'C', 'A', 'D', 'B', 'A',
    'D', 'B', 'C', 'A', 'D',
    'B', 'C', 'A', 'D', 'B',
    'D', 'B', 'A', 'C', 'B',
    'A', 'D', 'C', 'B', 'A',
    'D', 'C', 'B', 'A', 'C'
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