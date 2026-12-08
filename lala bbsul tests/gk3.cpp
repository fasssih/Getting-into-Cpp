#include <iostream>
using namespace std;
int main(){
    // Page 8 to 20
    string questions[] = {
    "Which city is the capital of Sindh?",
    "Which city is the capital of Punjab?",
    "Which city is the capital of Khyber Pakhtunkhwa?",
    "Which city is the capital of Balochistan?",
    "How many provinces does Pakistan have?",
    "What is the capital of Azad Jammu and Kashmir (AJK)?",
    "What is the capital of Gilgit-Baltistan?",
    "Which is the highest mountain in Pakistan?",
    "K2 is located in which mountain range?",
    "Mangla Dam is associated with which river?",
    "The Kabul River joins the Indus River near which place?",
    "Faisalabad is mainly known for which industry?",
    "Sialkot is mainly famous for which of the following?",
    "Which city is known as the City of Saints?",
    "Which city of Pakistan is known for its deep-water port on the Arabian Sea?",
    "What is the national animal of Pakistan?",
    "What is the national flower of Pakistan?",
    "What is the national language of Pakistan?",
    "Who is the national poet of Pakistan?",
    "Who wrote the lyrics of the national anthem of Pakistan?",
    "In which year was the current Constitution of Pakistan adopted?",
    "What is the official name of the Parliament of Pakistan?",
    "Which is the upper house of the Parliament of Pakistan?",
    "In which year was the Lahore Resolution passed?",
    "Who delivered the famous Allahabad Address in 1930?",
    "On which date did Pakistan become independent?",
    "Who was the first Governor-General of Pakistan?",
    "Who was the first Prime Minister of Pakistan?",
    "Who was the first President of Pakistan (1956)?",
    "Which city was the first capital of Pakistan?",
    "Where did Pakistan conduct its nuclear tests in 1998?",
    "Who is known as Madar-e-Millat?",
    "Sir Syed Ahmad Khan is associated with which movement?",
    "Where was the All-India Muslim League founded in 1906?",
    "In which year did East Pakistan separate and Bangladesh emerge?",
    "Which is the largest continent by area and population?",
    "Which is the largest ocean of the world?",
    "What is the capital of Australia?",
    "What is the capital of Turkey (Turkiye)?",
    "What is the capital of the United Arab Emirates?",
    "Where is the headquarters of the United Nations located?",
    "How many permanent members does the UN Security Council have?",
    "Where is the headquarters of the OIC located?",
    "Where is the Secretariat of SAARC located?",
    "Where is the headquarters of the IMF located?",
    "Where is the headquarters of the WHO located?",
    "The Paris Agreement is related to which issue?",
    "Which type of AI can generate text, images, audio or other content?",
    "CERN is known for which type of research?",
    "NASA is the civilian space agency of which country?"
    };

    string options[50][4] = {
     {"Hyderabad", "Karachi", "Sukkur", "Larkana"},
    {"Faisalabad", "Multan", "Lahore", "Rawalpindi"},
    {"Peshawar", "Mardan", "Abbottabad", "Kohat"},
    {"Gwadar", "Turbat", "Khuzdar", "Quetta"},
    {"Three", "Four", "Five", "Six"},
    {"Muzaffarabad", "Gilgit", "Islamabad", "Mirpur"},
    {"Muzaffarabad", "Skardu", "Gilgit", "Quetta"},
    {"Nanga Parbat", "Mount Everest", "Tirich Mir", "K2"},
    {"Sulaiman Range", "Karakoram", "Salt Range", "Hindu Kush"},
    {"Chenab", "Ravi", "Jhelum", "Sutlej"},
    {"Attock", "Sukkur", "Multan", "Kalabagh"},
    {"Sports goods", "Surgical instruments", "Shipbuilding", "Textile"},
    {"Textile", "Carpets", "Sports goods", "Cement"},
    {"Lahore", "Multan", "Peshawar", "Quetta"},
    {"Gwadar", "Sibi", "Khuzdar", "Turbat"},
    {"Snow leopard", "Lion", "Camel", "Markhor"},
    {"Rose", "Jasmine", "Tulip", "Lotus"},
    {"English", "Punjabi", "Urdu", "Sindhi"},
    {"Allama Muhammad Iqbal", "Hafeez Jalandhari", "Faiz Ahmed Faiz", "Mirza Ghalib"},
    {"Allama Iqbal", "Ahmad G. Chagla", "Faiz Ahmed Faiz", "Hafeez Jalandhari"},
    {"1956", "1962", "1973", "1947"},
    {"Majlis-e-Aam", "Majlis-e-Shoora", "Loya Jirga", "Diet"},
    {"Senate", "National Assembly", "Provincial Assembly", "Supreme Court"},
    {"1930", "1947", "1906", "1940"},
    {"Quaid-e-Azam", "Allama Muhammad Iqbal", "Liaquat Ali Khan", "Sir Syed Ahmad Khan"},
    {"15 August 1947", "23 March 1940", "14 August 1947", "14 August 1948"},
    {"Muhammad Ali Jinnah", "Liaquat Ali Khan", "Khawaja Nazimuddin", "Iskander Mirza"},
    {"Muhammad Ali Jinnah", "Liaquat Ali Khan", "Khawaja Nazimuddin", "Huseyn Shaheed Suhrawardy"},
    {"Ayub Khan", "Yahya Khan", "Ghulam Muhammad", "Iskander Mirza"},
    {"Lahore", "Rawalpindi", "Karachi", "Islamabad"},
    {"Chagai", "Kahuta", "Khushab", "Gwadar"},
    {"Begum Ra'ana Liaquat Ali Khan", "Bi Amma", "Begum Shaista Ikramullah", "Fatima Jinnah"},
    {"Khilafat Movement", "Aligarh Movement", "Tehreek-e-Hijrat", "Khaksar Movement"},
    {"Lahore", "Delhi", "Dhaka", "Lucknow"},
    {"1971", "1965", "1958", "1977"},
    {"Africa", "Europe", "Asia", "North America"},
    {"Atlantic Ocean", "Pacific Ocean", "Indian Ocean", "Arctic Ocean"},
    {"Sydney", "Melbourne", "Perth", "Canberra"},
    {"Ankara", "Istanbul", "Izmir", "Tehran"},
    {"Dubai", "Abu Dhabi", "Sharjah", "Doha"},
    {"Geneva", "London", "New York City", "Paris"},
    {"Three", "Ten", "Fifteen", "Five"},
    {"Riyadh", "Jeddah", "Makkah", "Cairo"},
    {"Kathmandu", "Dhaka", "Islamabad", "New Delhi"},
    {"New York", "Geneva", "Washington, D.C.", "London"},
    {"Geneva", "Paris", "New York", "Brussels"},
    {"Global trade", "Climate change", "Nuclear weapons", "Space exploration"},
    {"Quantum computing", "Cybersecurity", "Biotechnology", "Generative AI"},
    {"Space tourism", "Public health", "Particle physics", "Agriculture"},
    {"United States", "Russia", "China", "United Kingdom"}                                           // 40 A
};

    char answerkey[] = {
    'B', 'C', 'A', 'D', 'B', 'A', 'C', 'D', 'B', 'C',
    'A', 'D', 'C', 'B', 'A', 'D', 'B', 'C', 'A', 'D',
    'C', 'B', 'A', 'D', 'B', 'C', 'A', 'B', 'D', 'C',
    'A', 'D', 'B', 'C', 'A', 'C', 'B', 'D', 'A', 'B',
    'C', 'D', 'B', 'A', 'C', 'A', 'B', 'D', 'C', 'A'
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