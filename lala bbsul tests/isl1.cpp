#include <iostream>
using namespace std;
int main(){
    // Page 1 to 10
    string questions[] = {
    "How many pillars of Islam are there?",
    "The declaration of faith in Islam is called:",
    "How many obligatory prayers are offered daily?",
    "How many rak'ahs are there in the Maghrib prayer?",
    "Fasting is obligatory in which Islamic month?",
    "What is the commonly taught rate of Zakat on qualifying wealth?",
    "Eid-ul-Fitr is celebrated on:",
    "How many obligatory rak'ahs are offered daily in total?",
    "Eid-ul-Adha is celebrated on:",
    "Tawhid means:",
    "The Tawrat was revealed to:",
    "The Zabur was revealed to:",
    "The Injil was revealed to:",
    "Which angel brought revelation to the Prophets?",
    "Which angel will blow the Trumpet on the Day of Judgment?",
    "Khatam-un-Nabiyyin means:",
    "Belief in Qadr means belief in:",
    "What was the name of the Prophet's (PBUH) father?",
    "What was the name of the Prophet's (PBUH) mother?",
    "Which uncle took care of the Prophet (PBUH) after his grandfather Abdul Muttalib?",
    "Who was the first wife of the Prophet (PBUH)?",
    "The first revelation came to the Prophet (PBUH) in which cave?",
    "Which Surah was revealed first (verses 1-5)?",
    "In which year did the Prophet (PBUH) migrate to Madinah?",
    "Who was the first adult free man to accept Islam?",
    "Who was the first woman to accept Islam?",
    "Who was the first Mu'adhdhin of Islam?",
    "How long was the Makki period of the Prophet's (PBUH) life?",
    "Muhajirun are:",
    "The Battle of Badr took place in:",
    "Which uncle of the Prophet (PBUH) was martyred in the Battle of Uhud?",
    "The trench (Khandaq) strategy is associated with:",
    "The Treaty of Hudaybiyyah was signed in:",
    "The Conquest of Makkah took place in:",
    "In which cave did the Prophet (PBUH) and Abu Bakr (RA) hide during Hijrah?",
    "In which year AH did the Prophet (PBUH) pass away?",
    "Who was the first caliph of Islam?",
    "Who is known as Al-Farooq?",
    "The Hijri calendar was instituted during the caliphate of:",
    "The Ridda Wars were fought during the caliphate of:"
    };

    string options[40][4] = {
    {"3", "4", "5", "6"},
    {"Salah", "Shahadah", "Sawm", "Zakat"},
    {"3", "4", "6", "5"},
    {"2", "3", "4", "5"},
    {"Shawwal", "Rajab", "Muharram", "Ramadan"},
    {"2.5%", "5%", "10%", "20%"},
    {"1 Ramadan", "10 Muharram", "1 Shawwal", "10 Dhul-Hijjah"},
    {"15", "17", "19", "20"},
    {"1 Shawwal", "10 Dhul-Hijjah", "12 Rabi al-Awwal", "10 Muharram"},
    {"Prayer", "Oneness of Allah", "Fasting", "Pilgrimage"},
    {"Dawud (AS)", "Isa (AS)", "Musa (AS)", "Ibrahim (AS)"},
    {"Dawud (AS)", "Musa (AS)", "Isa (AS)", "Muhammad (PBUH)"},
    {"Musa (AS)", "Isa (AS)", "Dawud (AS)", "Nuh (AS)"},
    {"Mikail", "Israfil", "Angel of Death", "Jibreel"},
    {"Israfil", "Jibreel", "Mikail", "Angel of Death"},
    {"First of the Prophets", "Seal of the Prophets", "Friend of Allah", "Mercy to Mankind"},
    {"Day of Judgment", "Revealed books", "Divine decree", "Angels"},
    {"Abu Talib", "Abdul Muttalib", "Abu Lahab", "Abdullah"},
    {"Aminah bint Wahb", "Khadijah bint Khuwaylid", "Fatimah bint Asad", "Halimah"},
    {"Hamza", "Abu Talib", "Abbas", "Abu Lahab"},
    {"Aisha (RA)", "Hafsa (RA)", "Khadijah (RA)", "Fatimah (RA)"},
    {"Cave Thawr", "Cave Hira", "Cave of Quba", "Cave of Safa"},
    {"Al-Fatihah", "Al-Baqarah", "Al-Alaq", "An-Nas"},
    {"610 CE", "615 CE", "622 CE", "632 CE"},
    {"Abu Bakr (RA)", "Umar (RA)", "Uthman (RA)", "Ali (RA)"},
    {"Aisha (RA)", "Fatimah (RA)", "Sumayyah (RA)", "Khadijah (RA)"},
    {"Bilal ibn Rabah (RA)", "Abu Hurairah (RA)", "Salman al-Farsi (RA)", "Anas ibn Malik (RA)"},
    {"10 years", "13 years", "15 years", "23 years"},
    {"Helpers of Madinah", "Muslims who migrated from Makkah to Madinah", "Leaders of Quraysh", "Rulers of Abyssinia"},
    {"1 AH", "3 AH", "2 AH", "5 AH"},
    {"Ja'far ibn Abi Talib (RA)", "Zayd ibn Harithah (RA)", "Abdullah ibn Rawahah (RA)", "Hamza ibn Abdul Muttalib (RA)"},
    {"Bilal (RA)", "Salman al-Farsi (RA)", "Khalid ibn al-Walid (RA)", "Abu Hurairah (RA)"},
    {"6 AH", "7 AH", "8 AH", "9 AH"},
    {"6 AH", "7 AH", "8 AH", "10 AH"},
    {"Cave Hira", "Cave Thawr", "Cave Kahf", "Cave Uhud"},
    {"10 AH", "11 AH", "12 AH", "13 AH"},
    {"Umar (RA)", "Uthman (RA)", "Ali (RA)", "Abu Bakr (RA)"},
    {"Abu Bakr (RA)", "Umar ibn al-Khattab (RA)", "Uthman (RA)", "Ali (RA)"},
    {"Abu Bakr (RA)", "Uthman (RA)", "Umar (RA)", "Ali (RA)"},
    {"Umar (RA)", "Abu Bakr (RA)", "Uthman (RA)", "Ali (RA)"}                                           // 40 A
};

    char answerkey[40] = {
    'C', 'B', 'D', 'B', 'D',
    'A', 'C', 'B', 'B', 'B',
    'C', 'A', 'B', 'D', 'A',
    'B', 'C', 'D', 'A', 'B',
    'C', 'B', 'C', 'C', 'A',
    'D', 'A', 'B', 'B', 'C',
    'D', 'B', 'A', 'C', 'B',
    'B', 'D', 'B', 'C', 'B'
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