/*﻿*************************************
* Автор:   Чупин Артем                *
* Задание: Строки, векторы и словари  *
* Вариант: 31                         *
**************************************/

#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <limits>

using namespace std;

int main() {
  string operationNumber;
  cout << "Enter operation number (1-4): ";
  getline(cin, operationNumber);
  
  if (operationNumber == "1") {
  
    // Блок A
    int maxLength = 200;
    string inputString;
    string resultString = "";
    
    cout << "Enter string: " << endl;
    getline(cin, inputString);
    
    if (inputString.length() > maxLength) {
      cout << "INVALID" << endl;
      return 0;
    }
    
    if (!inputString.empty()) {
      resultString += inputString[0];
    }
    
    for (int charIndex = 1; charIndex < inputString.length(); ++charIndex) {
      if (inputString[charIndex] != inputString[charIndex - 1]) {
        resultString += inputString[charIndex];
      }
    }
    
    if (resultString.empty()) {
      cout << "EMPTY" << endl;
    }
    else {
      cout << resultString << endl;
    }
  } else if (operationNumber == "2") {
  
    // Блок B
    int firstSize, secondSize;
    vector<int> firstVector, secondVector;
    int inputNumber;
    
    cout << "Enter size of first vector: ";
    cin >> firstSize;
    
    for (int firstIndex = 0; firstIndex < firstSize; ++firstIndex) {
      cout << "Enter element " << firstIndex + 1 << ": ";
      cin >> inputNumber;
        
      if (inputNumber < -1000 || inputNumber > 1000) {
        cout << "INVALID";
        return 0;
      }
    
       firstVector.push_back(inputNumber);
    }
    
    cout << "Enter size of second vector: ";
    cin >> secondSize;
    
    for (int secondIndex = 0; secondIndex < secondSize; ++secondIndex) {
      cout << "Enter element " << secondIndex + 1 << ": ";
      cin >> inputNumber;
      secondVector.push_back(inputNumber);
    }
    
    for (int secondIndex = 0; secondIndex < secondSize; ++secondIndex) {
      firstVector.push_back(secondVector[secondIndex]);
    }
    
    for (int firstIndex = 0; firstIndex < firstVector.size(); ++firstIndex) {
      cout << firstVector[firstIndex] << " ";
    }
  } else if (operationNumber == "3") {
  
    // Блок C
    int pairsCount;
    string key;
    int value;
    
    cout << "Enter number of pairs: ";
    cin >> pairsCount;
    
    if (pairsCount < 0) {
      cout << "INVALID";
      return 0;
    }
    
    map<string, int> mapData;
    cout << "Enter key and value: " << endl;
    
    for (int pairIndex = 0; pairIndex < pairsCount; ++pairIndex) {
      cout << "Enter element " << pairIndex + 1 << ": " << endl
           << "Key: ";
      cin >> key;
      cout << "Value: ";
      cin >> value;
      mapData[key] = value;
    }
    
    int positiveCount = 0;
    
    for (auto& entry : mapData) {
      if (entry.second > 0) {
        ++positiveCount;
      }
    }
    
    cout << positiveCount << endl;
  } else if (operationNumber == "4") {
  
    // Блок D
    int messagesCount;
    vector<map<string, string>> messages;
    vector<string> groupedMessages;
    string sender, messageText;
    
    cout << "Enter number of messages: ";
    cin >> messagesCount;
    
    if (messagesCount < 0 || messagesCount > 100) {
      cout << "INVALID";
      return 0;
    }
    
    cin.ignore();
    
    if (messagesCount == 0) {
      cout << "EMPTY";
      return 0;
    }
    
    for (int messageIndex = 0; messageIndex < messagesCount; ++messageIndex) {
      cout << "Message " << messageIndex + 1 << endl 
           << "Sender: ";
      getline(cin, sender);
      cout << "Text: ";
      getline(cin, messageText);
      messages.push_back({{ "sender", sender }, { "text", messageText }});
    }
    
    for (int messageIndex = 0; messageIndex < messagesCount; ++messageIndex) {
      if (messageIndex == 0 || messages[messageIndex]["sender"] != messages[messageIndex - 1]["sender"]) {
        groupedMessages.push_back(messages[messageIndex]["sender"] + ": " + messages[messageIndex]["text"]);
      } else {
        groupedMessages.back() += " / " + messages[messageIndex]["text"];
      }
    }
    
    for (int resultIndex = 0; resultIndex < groupedMessages.size(); ++resultIndex) {
      cout << groupedMessages[resultIndex] << endl;
    }
  } else {
    cout << "Operation not found";
    return 0;
  }
}
