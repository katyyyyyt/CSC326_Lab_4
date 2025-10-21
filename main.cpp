#include <iostream>
#include <unordered_map>
#include <vector>
#include <string>
using namespace std;
//Lab 4
//Kateryna Taranenko


/*
* Part 1
* 
* Task: Create a program to store country populations using unordered_map.
Steps:
1. Include the necessary headers.
2. Create an unordered_map<string, int> named population.
3. Add at least 5 countries with their populations.
4. Print all countries and populations.
5. Search for 'Canada' in the map and display its population if found.
*
* 
*/

int main() {
    // TODO: Create a map

    unordered_map <string, int> population ;

    // TODO: Insert country-population pairs
    population["Canada"] = { 1234 };
    population["South Korea"] = { 5673 };
    population["Japan"] = { 6321 };
    population["Italy"] = { 1220 };
    population["Poland"] = { 4556 };

    // TODO: Print all key-value pairs
    for (auto const& [countryName, numOfPopulation] : population) 
    {
        cout << "Country: " << countryName << endl;
        cout << "Population: " << numOfPopulation<< " thousand" << endl;

    }
    

    // TODO: Search for a country entered by the user

    //get the record. Will not insert
    //Will crash if not in the table. Check first.
    string searchingCountry = "Canada";
    
    
    
    //In case if we need to ask user
   // cout << "Please enter your country name: ";
   // cin >> searchingCountry;
   //cout <<endl;
   
   cout <<"_________________"<<endl; 
   cout <<endl; 
    
   if (population.find(searchingCountry) != population.end())
    {
      cout << "Your country - " <<searchingCountry <<" - is in the table" <<endl; 
      cout << searchingCountry << " population is: " << population[searchingCountry]<<endl;
    }
   else 
   {
       cout << "Your country :" <<searchingCountry <<"is NOT in the table" <<endl;
   }
   
   
   
   /*
   Part 2 — Frequency Counter (10 min)
    Task: Write a program that counts the frequency of words in a sentence using an unordered_map.
    Steps:
    1. Take a line of text input from the user.
    2. Split it into words (assume words are separated by spaces).
    3. Use an unordered_map<string, int> to count occurrences of each word.
    4. Display the word counts.

   */
   cout <<"_________________"<<endl; 
   cout <<endl; 
   
   string sentence;
   
   unordered_map <string, int> wordsProblem;
   
   cout <<"Write a sentence: ";
   getline(cin, sentence); 
   //Example : Easy peasy lemon squezzy easy peasy
   
   string word ="";
   
   
    // Split sentence into words manually
    for (char ch : sentence) {
        if (ch == ' ') {
            if (!word.empty()) {
                wordsProblem[word]++;
                word = "";
            }
        } else {
            word += ch;
        }
    }

   // Add the last word if any
    if (!word.empty()) {
        wordsProblem[word]++;
    }

    cout << "\nWord Frequencies:\n";
    for (const auto& pair : wordsProblem) {
        cout << pair.first << ": " << pair.second << endl;
    }

    return 0;

}
