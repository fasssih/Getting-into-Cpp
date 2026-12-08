#include <iostream>
using namespace std;
int main(){
    // Page 1 to 37
    string questions[] = {
    // Pages 1-20
    "Which is the second pillar of Islam?",
    "Ramadan is the ___ month of the Islamic calendar.",
    "Hajj is obligatory how many times for a Muslim who is able to perform it?",
    "The Prophet (PBUH) was born in the year known as:",
    "Where was the Prophet (PBUH) born?",
    "Who was the grandfather of the Prophet (PBUH)?",
    "At approximately what age did the Prophet (PBUH) receive the first revelation?",
    "The Year of Sorrow refers to the year of the deaths of:",
    "Ansar are:",
    "The Battle of Badr is often called:",
    "What was the earlier name of Madinah?",
    "Who is traditionally identified as the first prophet?",
    "How long was the Madani period of the Prophet's (PBUH) life?",
    "Where did the Prophet (PBUH) pass away?",
    "The Battle of Khandaq is also called:",
    "Hazrat Hafsa (RA) was the daughter of:",
    "How many verses does Surah Al-Baqarah have?",
    "Shahid means:",
    "Sunnah means:",
    "Dua means:",
    // Pages 21-38
    "Sahih al-Bukhari was compiled by:",
    "Sahih Muslim was compiled by:",
    "Al-Muwatta was compiled by:",
    "Musnad was compiled by:",
    "Riyad as-Salihin was compiled by:",
    "How many major Hadith collections are in the Kutub al-Sittah?",
    "Who was the first Umayyad caliph?",
    "Which city became the famous capital of the Abbasid Caliphate?",
    "Who founded the Mughal Empire in India?",
    "In which year did the Ottomans conquer Constantinople?",
    "How many months are there in the Islamic calendar?",
    "Which is the first month of the Islamic calendar?",
    "Ashura is observed on:",
    "Which of these is NOT one of the four sacred months?",
    "Which night is described as better than a thousand months?",
    "The Day of Arafah falls on:",
    "Isra and Mi'raj is associated with:",
    "The angel Mikail (AS) is associated with:",
    "How many categories of Zakat recipients are mentioned in Surah At-Tawbah 9:60?",
    "How much Zakat is due on qualifying wealth of Rs. 200,000 at the rate of 2.5%?",
    "Tawaf means circling the Kaaba how many times?",
    "Sa'i is performed between:",
    "The Black Stone is called:",
    "Which of these can generally be performed throughout the year?",
    "Adhan is:",
    "Tayammum is:",
    "Suhur is:",
    "The fast is observed from:",
    "Jihad literally means:",
    "Ghibah means:"
    };

    string options[][4] = {
    {"Zakat", "Salah", "Sawm", "Hajj"},
    {"7th", "8th", "9th", "10th"},
    {"Every year", "Once in a lifetime", "Twice", "Every Ramadan"},
    {"Year of Sorrow", "Year of the Elephant", "Year of Hijrah", "Year of Delegations"},
    {"Madinah", "Taif", "Makkah", "Jerusalem"},
    {"Abu Talib", "Hamza", "Abbas", "Abdul Muttalib"},
    {"25", "30", "40", "63"},
    {"Khadijah (RA) and Abu Talib", "Hamza (RA) and Ja'far (RA)", "Abu Bakr (RA) and Umar (RA)", "Uthman (RA) and Ali (RA)"},
    {"Migrants from Makkah", "Leaders of Quraysh", "Scribes of the Quran", "Helpers of Madinah"},
    {"Yawm-ul-Ahzab", "Yawm-ul-Arafah", "Yawm-ul-Furqan", "Yawm-ul-Jumu'ah"},
    {"Taif", "Badr", "Hudaybiyyah", "Yathrib"},
    {"Nuh (AS)", "Ibrahim (AS)", "Adam (AS)", "Musa (AS)"},
    {"5 years", "8 years", "10 years", "13 years"},
    {"Makkah", "Madinah", "Taif", "Jerusalem"},
    {"Ahzab", "Hunayn", "Mu'tah", "Tabuk"},
    {"Abu Bakr (RA)", "Umar (RA)", "Uthman (RA)", "Ali (RA)"},
    {"200", "286", "176", "120"},
    {"Scholar", "Martyr", "Traveler", "Judge"},
    {"Obligatory prayer", "Charity", "Prophetic practice", "Fasting"},
    {"Repentance", "Supplication", "Patience", "Gratitude"},
    {"Imam Muslim", "Imam Malik", "Imam Tirmidhi", "Imam Bukhari"},
    {"Imam Muslim ibn al-Hajjaj", "Imam Bukhari", "Imam Nasa'i", "Imam Abu Dawud"},
    {"Imam Ahmad ibn Hanbal", "Imam Malik ibn Anas", "Imam al-Nawawi", "Imam Tirmidhi"},
    {"Imam Malik", "Imam Bukhari", "Imam Ahmad ibn Hanbal", "Imam Muslim"},
    {"Ibn Hajar al-Asqalani", "Imam al-Nawawi", "Al-Tabrizi", "Imam Malik"},
    {"Four", "Five", "Six", "Seven"},
    {"Abu al-Abbas al-Saffah", "Muawiyah ibn Abi Sufyan", "Al-Mansur", "Babur"},
    {"Damascus", "Cairo", "Baghdad", "Makkah"},
    {"Babur", "Mehmed II", "Al-Mansur", "Ibrahim Lodi"},
    {"1206 CE", "1453 CE", "1526 CE", "1258 CE"},
    {"10", "11", "12", "13"},
    {"Muharram", "Safar", "Rajab", "Ramadan"},
    {"1 Muharram", "10 Muharram", "9 Dhul-Hijjah", "1 Shawwal"},
    {"Muharram", "Rajab", "Ramadan", "Dhul-Qa'dah"},
    {"Night of Arafah", "Night of Eid", "Night of Isra", "Laylat al-Qadr"},
    {"8 Dhul-Hijjah", "9 Dhul-Hijjah", "10 Dhul-Hijjah", "12 Dhul-Hijjah"},
    {"Establishment of the five daily prayers", "Compilation of the Quran", "Battle of Badr", "Treaty of Hudaybiyyah"},
    {"Revelation", "Blowing the Trumpet", "Provision and rain", "Taking souls at death"},
    {"Five", "Six", "Seven", "Eight"},
    {"Rs. 2,500", "Rs. 5,000", "Rs. 10,000", "Rs. 20,000"},
    {"Three times", "Five times", "Seven times", "Ten times"},
    {"Mina and Arafat", "Safa and Marwah", "Muzdalifah and Mina", "Badr and Uhud"},
    {"Hajar al-Aswad", "Zamzam", "Maqam Ibrahim", "Hatim"},
    {"Hajj", "Umrah", "Standing at Arafat", "Eid prayer"},
    {"The prayer itself", "The call to prayer", "The ritual bath", "Dry purification"},
    {"A ritual bath", "Ablution with water", "Dry purification with clean earth", "The call to prayer"},
    {"The meal at sunset", "The pre-dawn meal", "The night prayer", "Charity"},
    {"Sunrise to sunset", "Dawn to sunset", "Midnight to sunset", "Noon to sunset"},
    {"Striving", "Migration", "Fasting", "Prayer"},
    {"Lying", "Envy", "Backbiting", "Arrogance"}                                           // 40 A
};

    char answerkey[] = {
    'B', 'C', 'B', 'B', 'C',
    'D', 'C', 'A', 'D', 'C',
    'D', 'C', 'C', 'B', 'A',
    'B', 'B', 'B', 'C', 'B',
    'D', 'A', 'B', 'C', 'B',
    'C', 'B', 'C', 'A', 'B',
    'C', 'A', 'B', 'C', 'D',
    'B', 'A', 'C', 'D', 'B',
    'C', 'B', 'A', 'B', 'B',
    'C', 'B', 'B', 'A', 'C'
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