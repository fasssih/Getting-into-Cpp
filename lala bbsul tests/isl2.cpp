#include <iostream>
using namespace std;
int main(){
    // Page 11 to 20
    string questions[] = {
    "Who was the third caliph of Islam?",
    "Who is known as Dhun-Nurayn?",
    "Standardized copies of the Quran were prepared and distributed during the caliphate of:",
    "Who was the fourth caliph of Islam?",
    "Hazrat Ali (RA) was married to:",
    "Which battles took place during the caliphate of Hazrat Ali (RA)?",
    "Hazrat Ali (RA) was killed in:",
    "The Quran was first collected into one manuscript during the caliphate of:",
    "The early Quran manuscript was later kept by:",
    "Who is known as Sayfullah (Sword of Allah)?",
    "Which companion is among the most prolific narrators of Hadith?",
    "Which companion is renowned for Quranic interpretation (Tafsir)?",
    "Hazrat Aisha (RA) was the daughter of:",
    "The ten companions promised Paradise are known as:",
    "Hazrat Fatimah (RA) was the daughter of:",
    "How many Surahs are there in the Quran?",
    "Which is the first Surah in the present arrangement of the Quran?",
    "Which is the last Surah of the Quran?",
    "Which is the longest Surah of the Quran?",
    "Which Surah does not begin with Bismillah?",
    "Ayat-ul-Kursi is found in which Surah?",
    "How many Juz (Paras) are there in the Quran?",
    "Which Surah is popularly called the Heart of the Quran?",
    "Surah Al-Ikhlas emphasizes:",
    "How many verses are there in Surah Al-Fatihah?",
    "Which Surah contains the detailed account of Prophet Yusuf (AS)?",
    "Which is the shortest Surah of the Quran by number of verses?",
    "Which Surah contains the advice of a father to his son?",
    "The People of the Cave are mentioned in which Surah?",
    "Shirk means:",
    "Sabr means:",
    "Haram means:",
    "Riba means:",
    "Fard means:",
    "Tafsir means:",
    "Tajwid means:",
    "A Hafiz is a person who:",
    "Hadith is:",
    "Sanad (Isnad) means:",
    "Sahih in Hadith terminology means:"
    };

    string options[40][4] = {
    {"Abu Bakr (RA)", "Umar (RA)", "Uthman (RA)", "Ali (RA)"},
    {"Ali (RA)", "Uthman (RA)", "Umar (RA)", "Abu Bakr (RA)"},
    {"Abu Bakr (RA)", "Umar (RA)", "Ali (RA)", "Uthman (RA)"},
    {"Ali (RA)", "Uthman (RA)", "Umar (RA)", "Abu Bakr (RA)"},
    {"Aisha (RA)", "Hafsa (RA)", "Fatimah (RA)", "Khadijah (RA)"},
    {"Badr and Uhud", "Camel and Siffin", "Khandaq and Hunayn", "Khaybar and Tabuk"},
    {"Makkah", "Madinah", "Damascus", "Kufa"},
    {"Abu Bakr (RA)", "Umar (RA)", "Uthman (RA)", "Ali (RA)"},
    {"Aisha (RA)", "Hafsa (RA)", "Fatimah (RA)", "Khadijah (RA)"},
    {"Khalid ibn al-Walid (RA)", "Hamza (RA)", "Ali (RA)", "Salman al-Farsi (RA)"},
    {"Bilal ibn Rabah (RA)", "Salman al-Farsi (RA)", "Abu Hurairah (RA)", "Mus'ab ibn Umair (RA)"},
    {"Bilal ibn Rabah (RA)", "Khalid ibn al-Walid (RA)", "Zubayr ibn al-Awwam (RA)", "Abdullah ibn Abbas (RA)"},
    {"Umar (RA)", "Abu Bakr (RA)", "Uthman (RA)", "Ali (RA)"},
    {"Ashara Mubashshara", "Muhajirun", "Ansar", "Ahl al-Bayt"},
    {"Abu Bakr (RA)", "Umar (RA)", "Prophet Muhammad (PBUH)", "Uthman (RA)"},
    {"110", "114", "120", "124"},
    {"Al-Baqarah", "An-Nas", "Al-Alaq", "Al-Fatihah"},
    {"An-Nas", "Al-Falaq", "Al-Ikhlas", "Al-Kawthar"},
    {"Aal-e-Imran", "An-Nisa", "Al-Baqarah", "Al-Ma'idah"},
    {"Al-Anfal", "At-Tawbah", "Yunus", "Al-A'raf"},
    {"Al-Fatihah", "Aal-e-Imran", "An-Nisa", "Al-Baqarah"},
    {"20", "25", "30", "40"},
    {"Yaseen", "Al-Fatihah", "Al-Ikhlas", "Al-Mulk"},
    {"Laws of inheritance", "Oneness of Allah", "Story of Yusuf", "Pilgrimage"},
    {"5", "6", "7", "9"},
    {"Surah Yusuf", "Surah Maryam", "Surah Luqman", "Surah Yunus"},
    {"Al-Ikhlas", "Al-Kawthar", "An-Nas", "Al-Asr"},
    {"Al-Kahf", "Maryam", "Luqman", "Ta-Ha"},
    {"Al-Kahf", "Maryam", "Yusuf", "Al-Hajj"},
    {"Faith", "Associating partners with Allah", "Patience", "Gratitude"},
    {"Gratitude", "Repentance", "Patience", "Prayer"},
    {"Permissible", "Prohibited", "Obligatory", "Recommended"},
    {"Charity", "Trade", "Interest (usury)", "Gift"},
    {"Obligatory", "Forbidden", "Disliked", "Permissible"},
    {"Rules of recitation", "Interpretation of the Quran", "Collection of Hadith", "Islamic law"},
    {"Interpretation", "Memorization", "Rules of Quranic recitation", "Revelation"},
    {"Recites loudly", "Has memorized the Quran", "Is a scholar of Hadith", "Narrates Hadith"},
    {"A report about the Prophet's (PBUH) sayings, actions and approvals", "A chapter of the Quran", "A verse of the Quran", "An obligatory prayer"},
    {"Text of a Hadith", "Chain of narrators", "A weak Hadith", "A fabricated Hadith"},
    {"Weak", "Fabricated", "Good", "Authentic"}                                           // 40 A
};

    char answerkey[40] = {
    'C', 'B', 'D', 'A', 'C',
    'B', 'D', 'A', 'B', 'A',
    'C', 'D', 'B', 'A', 'C',
    'B', 'D', 'A', 'C', 'B',
    'D', 'C', 'A', 'B', 'C',
    'A', 'B', 'C', 'A', 'B',
    'C', 'B', 'C', 'A', 'B',
    'C', 'B', 'A', 'B', 'D'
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