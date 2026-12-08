#include <iostream>
using namespace std;
int main(){
    // Page 1 to 7
    string questions[] = {
    // A. Provinces, capitals and administrative areas
    "What is the capital of Khyber Pakhtunkhwa?",
    "Which of the following is NOT a major city of Punjab?",
    "Which of the following is NOT a province of Pakistan?",
    "What is the capital of Azad Jammu and Kashmir (AJK)?",
    "Which province is known for natural gas, minerals, a long coastline and the largest land area?",

    // B. Major rivers
    "Mangla Dam is associated with which river?",
    "The Kabul River joins the Indus River near which place?",
    "Among the five rivers traditionally associated with Punjab, which one flows mainly in India?",
    "Which river is associated with the city of Lahore?",

    // C. Mountains
    "What is the height of K2, the world's second-highest mountain?",
    "What is the world rank of Nanga Parbat among the highest mountains?",
    "The Salt Range is located in which part of Pakistan?",

    // D. Important cities
    "Which city is known as the 'City of Saints'?",
    "Sialkot is famous for which of the following?",
    "Taxila is known for which of the following?",

    // E. National symbols
    "What is the national animal of Pakistan?",
    "What is the national bird of Pakistan?",
    "What is the national tree of Pakistan?",
    "Who composed the music of Pakistan's national anthem 'Qaumi Taranah'?",

    // F. Constitution of Pakistan
    "In which year was the current Constitution of Pakistan adopted?",
    "What is the official name of Pakistan's Parliament?",
    "Which Article of the Constitution deals with the national language?",
    "Which Article of the Constitution deals with high treason?",
    "Article 25A guarantees the right to education for children of which age group?",

    // G. Historical events and Pakistan Movement
    "Where was the All-India Muslim League founded in 1906?",
    "Who delivered the famous Allahabad Address in 1930?",
    "Who popularized the name 'Pakistan' in his pamphlet 'Now or Never'?",
    "Who moved the Lahore Resolution in 1940?",
    "On which date did Pakistan conduct its nuclear tests at Chagai?",
    "In which year was the 18th Constitutional Amendment passed?",
    "Who presented the Objectives Resolution in 1949?",
    "Which leader is associated with the Aligarh Movement?",
    "Which personality is widely known as 'Madar-e-Millat'?",
    "Who was a prominent leader of the Khilafat Movement?",
    "Who was Pakistan's first Foreign Minister?",

    // H. Independence of Pakistan
    "Who was Pakistan's first President (in 1956)?",
    "What was the first capital of Pakistan?",
    "On which date did Pakistan become a member of the United Nations?",
    "In which year was the first Constitution of Pakistan enacted?",
    "Which pair of Independence Days is correct?"
    };

    string options[40][4] = {
    {"Mardan", "Peshawar", "Abbottabad", "Kohat"},                                   // 1  B
    {"Multan", "Gujranwala", "Sukkur", "Rawalpindi"},                                // 2  C
    {"Gilgit-Baltistan", "Sindh", "Balochistan", "Punjab"},                          // 3  A
    {"Gilgit", "Mirpur", "Quetta", "Muzaffarabad"},                                  // 4  D
    {"Sindh", "Punjab", "Khyber Pakhtunkhwa", "Balochistan"},                        // 5  D

    {"Ravi", "Chenab", "Jhelum", "Sutlej"},                                          // 6  C
    {"Sukkur", "Attock", "Kotri", "Multan"},                                         // 7  B
    {"Beas", "Ravi", "Chenab", "Jhelum"},                                            // 8  A
    {"Jhelum", "Chenab", "Sutlej", "Ravi"},                                          // 9  D

    {"8,126 m", "8,848 m", "8,611 m", "8,516 m"},                                    // 10 C
    {"Second", "Ninth", "Fifth", "Twelfth"},                                         // 11 B
    {"Northern Punjab", "Western Pakistan", "Southern Sindh", "Gilgit-Baltistan"},   // 12 A

    {"Lahore", "Multan", "Peshawar", "Quetta"},                                      // 13 B
    {"Textile industry", "Shipping", "Sports goods and surgical instruments", "Natural gas"}, // 14 C
    {"An Indus Valley Civilization site", "Mughal gardens", "A deep-water port", "Ancient Gandhara civilization"}, // 15 D

    {"Markhor", "Snow leopard", "Ibex", "Urial"},                                    // 16 A
    {"Shaheen", "Peacock", "Chukar partridge", "Sparrow"},                           // 17 C
    {"Banyan", "Deodar", "Neem", "Pine"},                                            // 18 B
    {"Hafeez Jalandhari", "Allama Iqbal", "Ahmad G. Chagla", "Liaquat Ali Khan"},    // 19 C

    {"1956", "1962", "1973", "1977"},                                                // 20 C
    {"Majlis-e-Shoora", "Loya Jirga", "Diwan-e-Aam", "Majlis-e-Aam"},                // 21 A
    {"Article 2", "Article 6", "Article 25A", "Article 251"},                        // 22 D
    {"Article 2", "Article 6", "Article 227", "Article 25"},                         // 23 B
    {"5 to 10 years", "5 to 12 years", "5 to 16 years", "5 to 18 years"},            // 24 C

    {"Lahore", "Karachi", "Delhi", "Dhaka"},                                         // 25 D
    {"Allama Iqbal", "Muhammad Ali Jinnah", "Liaquat Ali Khan", "Sir Syed Ahmad Khan"}, // 26 A
    {"A. K. Fazlul Huq", "Maulana Muhammad Ali Jauhar", "Choudhry Rahmat Ali", "Sir Syed Ahmad Khan"}, // 27 C
    {"Liaquat Ali Khan", "A. K. Fazlul Huq", "Muhammad Ali Jinnah", "Allama Iqbal"}, // 28 B
    {"28 May 1998", "14 August 1998", "23 March 1998", "11 May 1998"},               // 29 A
    {"2003", "2008", "2010", "2013"},                                                // 30 C
    {"Muhammad Ali Jinnah", "Liaquat Ali Khan", "Allama Iqbal", "Fatima Jinnah"},    // 31 B
    {"Sir Syed Ahmad Khan", "Maulana Muhammad Ali Jauhar", "A. K. Fazlul Huq", "Choudhry Rahmat Ali"}, // 32 A
    {"Begum Ra'ana Liaquat Ali Khan", "Choudhry Rahmat Ali", "Liaquat Ali Khan", "Fatima Jinnah"}, // 33 D
    {"Maulana Muhammad Ali Jauhar", "Sir Syed Ahmad Khan", "Liaquat Ali Khan", "Sir Muhammad Zafarullah Khan"}, // 34 A
    {"Liaquat Ali Khan", "Sir Muhammad Zafarullah Khan", "Iskander Mirza", "A. K. Fazlul Huq"}, // 35 B

    {"Muhammad Ali Jinnah", "Liaquat Ali Khan", "Zia-ul-Haq", "Iskander Mirza"},     // 36 D
    {"Lahore", "Islamabad", "Rawalpindi", "Karachi"},                                // 37 D
    {"14 August 1947", "30 September 1947", "23 March 1949", "15 August 1947"},      // 38 B
    {"1947", "1949", "1973", "1956"},                                                // 39 D
    {"Pakistan: 14 August, India: 15 August", "Pakistan: 15 August, India: 14 August",
     "Both: 14 August", "Both: 15 August"}                                           // 40 A
};

    char answerkey[40] = {
    'B', 'C', 'A', 'D', 'D',            // 1-5
    'C', 'B', 'A', 'D',                 // 6-9
    'C', 'B', 'A',                      // 10-12
    'B', 'C', 'D',                      // 13-15
    'A', 'C', 'B', 'C',                 // 16-19
    'C', 'A', 'D', 'B', 'C',            // 20-24
    'D', 'A', 'C', 'B', 'A', 'C', 'B', 'A', 'D', 'A', 'B', // 25-35
    'D', 'D', 'B', 'D', 'A'             // 36-40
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