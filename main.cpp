/**
 * Programming Assignment 4: Movie and TV Show Search and Sort
 * CPTS 223 Advanced Data Structures
 *
 * This file provides the skeleton code for the REPL (Read-Eval-Print Loop)
 * interface. Students need to implement the actual functionality for each
 * command along with their data structures and sorting algorithms.
 */

#include <iostream>
#include <string>
#include <sstream>
#include <vector>

using namespace std;

// Global flag to select sorting algorithm
// 1 = Merge Sort, 2 = Quick Sort
const int SORTING_ALGORITHM = 1;
// The above code will generate "unused variable warning" This is ok and will go away when you complete your implementation

/**
 * Display the help message showing available commands
 */
void displayHelp()
{
    cout << "\n=== Available Commands ===" << endl;
    cout << "findByGenre <genre> <sort_field> <order>" << endl;
    cout << "  - Finds all movies/TV shows in the specified genre" << endl;
    cout << "  - sort_field: title, year, rating, or runtime" << endl;
    cout << "  - order: asc (ascending) or desc (descending)" << endl;
    cout << "  - Example: findByGenre Action rating desc" << endl;
    cout << endl;
    cout << "topRated <genre> <count> <order>" << endl;
    cout << "  - Shows the top N movies/TV shows in a genre sorted by rating" << endl;
    cout << "  - count: number of items to display" << endl;
    cout << "  - order: asc or desc" << endl;
    cout << "  - Example: topRated Drama 10 desc" << endl;
    cout << endl;
    cout << ":help - Display this help message" << endl;
    cout << ":quit - Exit the application" << endl;
    cout << "==========================\n"
         << endl;
}

/**
 * Parse and execute the findByGenre command
 * Format: findByGenre <genre> <sort_field> <order>
 */
void executeFindByGenre(const vector<string> &tokens)
{
    if (tokens.size() != 4)
    {
        cout << "Error: Incorrect command pattern" << endl;
        cout << "Usage: findByGenre <genre> <sort_field> <order>" << endl;
        cout << "Example: findByGenre Action rating desc" << endl;
        return;
    }

    string genre = tokens[1];
    string sortField = tokens[2];
    string order = tokens[3];

    // Validate sort_field
    if (sortField != "title" && sortField != "year" &&
        sortField != "rating" && sortField != "runtime")
    {
        cout << "Error: Invalid sort field. Must be: title, year, rating, or runtime" << endl;
        return;
    }

    // Validate order
    if (order != "asc" && order != "desc")
    {
        cout << "Error: Invalid order. Must be: asc or desc" << endl;
        return;
    }

    // TODO: Implement the actual functionality
    cout << "Finding movies/TV shows in genre '" << genre << "'" << endl;
    cout << "Sorting by '" << sortField << "' in " << order << "ending order" << endl;
    cout << "Not implemented yet!" << endl;
}

/**
 * Parse and execute the topRated command
 * Format: topRated <genre> <count> <order>
 */
void executeTopRated(const vector<string> &tokens)
{
    if (tokens.size() != 4)
    {
        cout << "Error: Incorrect command pattern" << endl;
        cout << "Usage: topRated <genre> <count> <order>" << endl;
        cout << "Example: topRated Drama 10 desc" << endl;
        return;
    }

    string genre = tokens[1];
    string countStr = tokens[2];
    string order = tokens[3];

    // Validate count is a number
    int count;
    try
    {
        count = stoi(countStr);
        if (count <= 0)
        {
            cout << "Error: Count must be a positive number" << endl;
            return;
        }
    }
    catch (const exception &e)
    {
        cout << "Error: Count must be a valid number" << endl;
        return;
    }

    // Validate order
    if (order != "asc" && order != "desc")
    {
        cout << "Error: Invalid order. Must be: asc or desc" << endl;
        return;
    }

    // TODO: Implement the actual functionality
    cout << "Finding top " << count << " rated movies/TV shows in genre '" << genre << "'" << endl;
    cout << "Displaying in " << order << "ending order" << endl;
    cout << "Not implemented yet!" << endl;
}

/**
 * Tokenize the input string by whitespace
 */
vector<string> tokenize(const string &input)
{
    vector<string> tokens;
    istringstream iss(input);
    string token;

    while (iss >> token)
    {
        tokens.push_back(token);
    }

    return tokens;
}

/**
 * Process a single command
 */
void processCommand(const string &input)
{
    // Handle empty input
    if (input.empty())
    {
        return;
    }

    // Tokenize the input
    vector<string> tokens = tokenize(input);

    if (tokens.empty())
    {
        return;
    }

    string command = tokens[0];

    // Handle built-in commands
    if (command == ":help")
    {
        displayHelp();
    }
    else if (command == "findByGenre")
    {
        executeFindByGenre(tokens);
    }
    else if (command == "topRated")
    {
        executeTopRated(tokens);
    }
    else
    {
        cout << "Error: Unknown command '" << command << "'" << endl;
        cout << "Type :help for a list of available commands" << endl;
    }
}

/**
 * Main REPL loop
 */
int main()
{
    cout << "==================================================" << endl;
    cout << "  Movie and TV Show Search and Sort System" << endl;
    cout << "  CPTS 223 - Programming Assignment 4" << endl;
    cout << "==================================================" << endl;
    cout << "Type :help for available commands or :quit to exit" << endl;
    cout << endl;

    // TODO: Load data from CSV file here
    // You should implement a function to read the CSV and populate your data structure
    cout << "Loading data..." << endl;
    cout << "Data loading not implemented yet!" << endl;
    cout << endl;

    string input;

    // Main REPL loop
    while (true)
    {
        cout << "PA4> ";
        getline(cin, input);

        // Check for quit command
        if (input == ":quit")
        {
            cout << "Goodbye!" << endl;
            break;
        }

        // Process the command
        processCommand(input);
        cout << endl;
    }

    return 0;
}
