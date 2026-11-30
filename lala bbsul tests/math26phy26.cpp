#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    string questions[] = {
    // ---- 5 Normal ----
    "What does Ohm's law state?",
    "What is the mathematical form of Ohm's law?",
    "What is the shape of the V-I graph of an ohmic conductor?",
    "Which of the following is an ohmic conductor?",
    "What does the gradient of a V-I graph (V on the y-axis, I on the x-axis) represent?",

    // ---- 10 BBSUL Style ----
    "A potential difference of 12 V is applied across a 4 Ω resistor. What current flows through it?",
    "A current of 0.5 A flows through a resistor when the potential difference across it is 10 V. What is its resistance?",
    "A 5 Ω resistor carries a current of 0.4 A. What is the potential difference across it?",
    "Why is the V-I graph of a filament lamp a curve instead of a straight line?",
    "Why is a semiconductor diode called a non-ohmic device?",
    "The potential difference across an ohmic resistor is doubled. What happens to the current?",
    "On an I-V graph (I on the y-axis, V on the x-axis) of an ohmic conductor, the gradient is equal to:",
    "The V-I graph of an ohmic resistor passes through the point I = 2 A, V = 8 V. What is its resistance?",
    "Resistors of 2 Ω and 3 Ω are connected in series across a 10 V supply. What is the current in the circuit?",
    "The V-I graph of a resistor is a straight line with gradient 5 Ω. What is the potential difference across it when the current is 3 A?",
        // ---- 5 Normal ----
    "What is the volume of a cube of side a?",
    "What is the total surface area of a cuboid with length l, breadth b and height h?",
    "What is the volume of a cylinder of radius r and height h?",
    "What is the volume of a cone of radius r and height h?",
    "What is the surface area of a sphere of radius r?",

    // ---- 10 BBSUL Style ----
    "A cube has an edge of 5 cm. What is its total surface area?",
    "A cuboid has dimensions 4 cm, 3 cm and 12 cm. What is the length of its space diagonal?",
    "A cylinder has a radius of 7 cm and a height of 10 cm. What is its curved surface area? (π = 22/7)",
    "A cone has a base radius of 6 cm and a height of 8 cm. What is its slant height?",
    "The radius of a sphere is doubled. By what factor does its volume increase?",
    "The volume of a cube is 27 cm^3. What is its total surface area?",
    "A cylinder and a cone have the same base radius and the same height. What is the ratio of their volumes (cylinder : cone)?",
    "A cuboid has length 6 cm, breadth 5 cm and height 4 cm. What is its lateral surface area?",
    "A cone has a base radius of 7 cm and a height of 24 cm. What is its volume? (π = 22/7)",
    "A solid hemisphere has a radius of 7 cm. What is its total surface area? (π = 22/7)"
    };

    string options[][4] = {
   // ---- 5 Normal ----
    {"Current is inversely proportional to voltage", "Voltage is independent of current", "Current is directly proportional to voltage at constant temperature", "Resistance is proportional to current"},
    {"V = IR", "V = I/R", "V = R/I", "V = I^2R"},
    {"A curve through the origin", "A horizontal line", "A vertical line", "A straight line through the origin"},
    {"A filament lamp", "A metallic wire at constant temperature", "A semiconductor diode", "A thermistor"},
    {"Current", "Power", "Resistance", "Charge"},

    // ---- 10 BBSUL Style ----
    {"48 A", "3 A", "0.33 A", "8 A"},
    {"20 Ω", "5 Ω", "0.05 Ω", "10 Ω"},
    {"0.08 V", "12.5 V", "5.4 V", "2 V"},
    {"The voltage is not constant", "The current is alternating", "Its resistance increases as its temperature rises", "Its length changes"},
    {"Its current is not proportional to the applied voltage", "It has no resistance", "It obeys Ohm's law at all voltages", "It stores charge"},
    {"Halves", "Stays the same", "Becomes four times", "Doubles"},
    {"R", "1/R", "R^2", "1/R^2"},
    {"16 Ω", "2 Ω", "4 Ω", "0.25 Ω"},
    {"2 A", "50 A", "0.5 A", "5 A"},
    {"0.6 V", "8 V", "15 V", "1.7 V"},
        // ---- 5 Normal ----
    {"a^2", "a^3", "3a", "6a^2"},
    {"lbh", "lb + bh + hl", "2(l + b + h)", "2(lb + bh + hl)"},
    {"πr^2h", "2πrh", "πrh", "(1/3)πr^2h"},
    {"πr^2h", "(4/3)πr^3", "(1/3)πr^2h", "πrl"},
    {"πr^2", "4πr^2", "2πr^2", "(4/3)πr^3"},

    // ---- 10 BBSUL Style ----
    {"125 cm^2", "25 cm^2", "100 cm^2", "150 cm^2"},
    {"13 cm", "19 cm", "12 cm", "15 cm"},
    {"220 cm^2", "880 cm^2", "440 cm^2", "1540 cm^2"},
    {"7 cm", "10 cm", "14 cm", "2 cm"},
    {"2 times", "4 times", "6 times", "8 times"},
    {"54 cm^2", "27 cm^2", "81 cm^2", "108 cm^2"},
    {"1 : 3", "2 : 3", "3 : 1", "1 : 1"},
    {"120 cm^2", "88 cm^2", "148 cm^2", "44 cm^2"},
    {"616 cm^3", "3696 cm^3", "154 cm^3", "1232 cm^3"},
    {"462 cm^2", "308 cm^2", "154 cm^2", "616 cm^2"}
    };

    char answerkey[] = {
    'C', 'A', 'D', 'B', 'C',
    'B', 'A', 'D', 'C', 'A',
    'D', 'B', 'C', 'A', 'C',
        'B', 'D', 'A', 'C', 'B',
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