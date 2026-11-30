#include <iostream>
#include <cctype>
using namespace std;

int main()
{
    string questions[] = {
    // ---- 5 Normal ----
    "1. What is a Geometric Progression (GP)?",
    "2. In the GP 3, 6, 12, 24, ..., what is the common ratio?",
    "3. What is the formula for the nth term of a GP?",
    "4. Find the 5th term of the GP 2, 4, 8, 16, ...",
    "5. What is the sum of the first n terms of a GP when r ≠ 1?",

    // ---- 10 BBSUL Style ----
    "6. The 3rd term of a GP is 12 and the 6th term is 96. What is the common ratio?",
    "7. Find the sum of the first 6 terms of the GP 1, 3, 9, 27, ...",
    "8. Which of the following sequences is a GP?",
    "9. If a, b, c are in GP, which relation is always true?",
    "10. Find the sum to infinity of the GP 8, 4, 2, 1, ...",
    "11. The first term of a GP is 5 and the common ratio is -2. What is the 4th term?",
    "12. How many terms are in the GP 3, 6, 12, ..., 768?",
    "13. The sum to infinity of a GP exists only when:",
    "14. If the first term of a GP is 2 and the sum of the first 3 terms is 26, what is the common ratio (r > 0)?",
    "15. Three numbers x, 12, 36 are in GP. What is the value of x?",
// ---- 5 Normal ----
    "1. The electric field at a point is defined as:",
    "2. What is the SI unit of electric field strength?",
    "3. What is the direction of electric field lines around charges?",
    "4. What is the electric field at distance r from a point charge Q?",
    "5. What is the electric force on a charge q placed in an electric field E?",

    // ---- 10 BBSUL Style ----
    "6. The electric field at distance r from a point charge is E. What is the field at distance 2r?",
    "7. A 2 μC charge experiences a force of 6 N in an electric field. What is the field strength?",
    "8. Why can two electric field lines never cross each other?",
    "9. An electron is placed in a uniform electric field pointing east. In which direction is the force on the electron?",
    "10. Two equal positive charges +Q are separated by a distance d. What is the net electric field at the midpoint between them?",
    "11. Charges +q and -q are separated by a distance 2a. What is the net electric field at the midpoint between them?",
    "12. In a field line diagram, what does a region where the lines are closely spaced indicate?",
    "13. What is the electric field strength at 3 m from a point charge of 4 μC? (k = 9 × 10^9 N·m²/C²)",
    "14. If the source charge Q is doubled and the distance r is also doubled, the electric field becomes:",
    "15. What force acts on a 5 μC charge placed in an electric field of 2000 N/C?"
    };

    string options[][4] = {
    // 1
    {"A sequence where each term is obtained by adding a fixed number to the previous term", "A sequence where each term is obtained by multiplying the previous term by a fixed number", "A sequence where all terms are equal to the first term", "A sequence where each term is the square of the previous term"},
    // 2
    {"6", "1/2", "2", "3"},
    // 3
    {"a_n = a + (n-1)d", "a_n = ar^n", "a_n = ar^(n-1)", "a_n = a + nr"},
    // 4
    {"30", "36", "16", "32"},
    // 5
    {"S_n = n(a + l)/2", "S_n = a(r^n - 1)/(r - 1)", "S_n = a(r - 1)/(r^n - 1)", "S_n = a + (n-1)r"},

    // 6
    {"3", "4", "2", "8"},
    // 7
    {"243", "729", "365", "364"},
    // 8
    {"2, 5, 8, 11, ...", "1, 4, 9, 16, ...", "2, 6, 18, 54, ...", "1, 2, 4, 7, ..."},
    // 9
    {"2b = a + c", "b^2 = ac", "b = a + c", "b^2 = a + c"},
    // 10
    {"15", "8", "Does not exist", "16"},
    // 11
    {"40", "-40", "-20", "20"},
    // 12
    {"8", "10", "9", "7"},
    // 13
    {"|r| > 1", "r = 1", "r > 2", "|r| < 1"},
    // 14
    {"2", "4", "1/3", "3"},
    // 15
    {"6", "3", "9", "4"},
    // 1
    {"Work done per unit charge", "Force per unit positive test charge", "Charge per unit area", "Energy stored per unit volume"},
    // 2
    {"J/C", "C/N", "N/C", "N·C"},
    // 3
    {"Away from positive charge and toward negative charge", "Toward positive charge and away from negative charge", "Perpendicular to the line joining the charges", "Always in closed loops"},
    // 4
    {"E = kQr^2", "E = kQ/r", "E = kQ^2/r", "E = kQ/r^2"},
    // 5
    {"F = E/q", "F = qE", "F = q/E", "F = kqE"},

    // 6
    {"E/2", "2E", "E/4", "4E"},
    // 7
    {"3 × 10^6 N/C", "12 × 10^-6 N/C", "3 × 10^-6 N/C", "12 N/C"},
    // 8
    {"Field lines carry electric charge", "Field lines repel one another", "The field would be zero at the crossing point", "The field at any point has only one direction"},
    // 9
    {"East", "West", "North", "No force acts on it"},
    // 10
    {"8kQ/d^2 toward one of the charges", "kQ/d^2", "Zero", "Infinite"},
    // 11
    {"2kq/a^2 toward the negative charge", "Zero", "2kq/a^2 toward the positive charge", "kq/a^2 toward the negative charge"},
    // 12
    {"A weak field", "Zero field", "A uniform field only", "A strong field"},
    // 13
    {"12000 N/C", "4000 N/C", "9000 N/C", "1333 N/C"},
    // 14
    {"E", "E/4", "E/2", "2E"},
    // 15
    {"0.01 N", "0.1 N", "10 N", "0.001 N"}
    };

    char answerkey[] = {
    'B', 'B', 'C', 'D', 'B',
    'C', 'D', 'C', 'B', 'D',
    'B', 'C', 'D', 'D', 'C',
    'B', 'C', 'A', 'D', 'B',
    'C', 'A', 'D', 'B', 'C',
    'A', 'D', 'B', 'C', 'A'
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