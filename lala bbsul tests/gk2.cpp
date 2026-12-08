#include <iostream>
using namespace std;
int main(){
    // Page 8 to 20
    string questions[] = {
    "Which is the largest continent by area and population?",
    "Which is the smallest continent in the seven-continent model?",
    "Which is the coldest continent?",
    "Which is the second-largest continent by area?",
    "Which is the largest ocean of the world?",
    "Which is the smallest ocean of the world?",
    "Which is the largest country of the world by area?",
    "Which is the most populous country of the world?",
    "Which is the largest hot desert of the world?",
    "Which is the highest mountain above sea level?",
    "Which is the largest island of the world (excluding continents)?",
    "Which river is commonly listed as the longest river of the world?",

    // Countries and capitals
    "What is the capital of Japan?",
    "What is the capital of China?",
    "What is the capital of Bangladesh?",
    "What is the capital of Afghanistan?",
    "What is the capital of Iran?",
    "What is the capital of Saudi Arabia?",
    "What is the capital of Turkey (Turkiye)?",
    "What is the capital of Australia?",
    "What is the capital of Canada?",
    "What is the capital of the United Arab Emirates?",
    "What is the capital of the United States of America?",
    "What is the capital of Brazil?",
    "What is the capital of Egypt?",
    "What is the capital of Switzerland?",

    // International organizations
    "In which year was the United Nations (UN) founded?",
    "Where is the headquarters of the United Nations located?",
    "How many permanent members does the UN Security Council have?",
    "On which date is UN Day celebrated?",
    "Where is the headquarters of the OIC located?",
    "In which year was the OIC established?",
    "Where is the Secretariat of SAARC located?",
    "How many member countries does SAARC have?",
    "Where is the headquarters of the IMF located?",
    "Where is the headquarters of the WHO located?",
    "UNESCO works mainly for which of the following?",
    "UNICEF is mainly concerned with which of the following?",
    "The International Court of Justice (ICJ) is located in which city?",
    "What is the main role of the World Bank?"
    };

    string options[40][4] = {
    {"Africa", "Asia", "Europe", "North America"},
    {"Europe", "Antarctica", "Australia", "South America"},
    {"Antarctica", "Asia", "Europe", "Australia"},
    {"Asia", "North America", "Africa", "Europe"},
    {"Atlantic Ocean", "Indian Ocean", "Arctic Ocean", "Pacific Ocean"},
    {"Arctic Ocean", "Indian Ocean", "Atlantic Ocean", "Pacific Ocean"},
    {"China", "Russia", "Canada", "USA"},
    {"China", "USA", "India", "Indonesia"},
    {"Thar Desert", "Gobi Desert", "Arabian Desert", "Sahara Desert"},
    {"K2", "Mount Everest", "Nanga Parbat", "Kangchenjunga"},
    {"Greenland", "Madagascar", "Borneo", "Sri Lanka"},
    {"Indus", "Amazon", "Nile", "Yangtze"},

    {"Seoul", "Tokyo", "Beijing", "Bangkok"},
    {"Beijing", "Shanghai", "Tokyo", "Hong Kong"},
    {"Kathmandu", "Colombo", "Dhaka", "Kabul"},
    {"Tehran", "Kabul", "Baghdad", "Islamabad"},
    {"Baghdad", "Riyadh", "Doha", "Tehran"},
    {"Riyadh", "Jeddah", "Makkah", "Dubai"},
    {"Istanbul", "Ankara", "Izmir", "Tehran"},
    {"Sydney", "Melbourne", "Canberra", "Perth"},
    {"Toronto", "Ottawa", "Vancouver", "Montreal"},
    {"Dubai", "Sharjah", "Doha", "Abu Dhabi"},
    {"New York", "Washington, D.C.", "Los Angeles", "Chicago"},
    {"Brasilia", "Rio de Janeiro", "Sao Paulo", "Buenos Aires"},
    {"Cairo", "Alexandria", "Tripoli", "Khartoum"},
    {"Zurich", "Geneva", "Bern", "Vienna"},

    {"1919", "1945", "1947", "1950"},
    {"Geneva", "London", "New York City", "Paris"},
    {"Three", "Five", "Ten", "Fifteen"},
    {"14 August", "24 October", "23 March", "1 January"},
    {"Riyadh", "Makkah", "Jeddah", "Cairo"},
    {"1945", "1969", "1985", "1947"},
    {"Dhaka", "Islamabad", "New Delhi", "Kathmandu"},
    {"Five", "Seven", "Eight", "Ten"},
    {"New York", "Washington, D.C.", "Geneva", "London"},
    {"Geneva", "Paris", "New York", "Brussels"},
    {"Children's welfare", "International trade rules", "Education, science and culture", "Global public health"},
    {"Children's welfare", "Labour standards", "Trade rules", "Collective defence"},
    {"Geneva", "The Hague", "Brussels", "Paris"},
    {"Development financing and poverty reduction", "Collective defence", "Regulating world trade", "Global public health"}                                           // 40 A
};

    char answerkey[40] = {
    'B', 'C', 'A', 'C', 'D', 'A', 'B', 'C', 'D', 'B',
    'A', 'C', 'B', 'A', 'C', 'B', 'D', 'A', 'B', 'C',
    'B', 'D', 'B', 'A', 'A', 'C', 'B', 'C', 'B', 'B',
    'C', 'B', 'D', 'C', 'B', 'A', 'C', 'A', 'B', 'A'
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