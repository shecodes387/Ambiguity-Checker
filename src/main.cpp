#include <iostream>
#include <sstream>
#include <vector>
#include <set>
using namespace std;


#define RESET    "\033[0m"
#define BOLD     "\033[1m"
#define DIM      "\033[2m"
#define YELLOW   "\033[93m"
#define CYAN     "\033[96m"
#define GREEN    "\033[92m"
#define RED      "\033[91m"
#define MAGENTA  "\033[95m"
#define BLUE     "\033[94m"
#define WHITE    "\033[97m"
#define BG_GREEN "\033[42m"
#define BG_RED   "\033[41m"

void printLine(char c = '-', int n = 52) {
    cout << DIM ;
    for (int i = 0; i < n; i++) cout << c;
    cout << RESET << "\n";
}

vector<string> tokenize(string sentence) {
    vector<string> words;
    string word;
    stringstream ss(sentence);
    while (ss >> word) {
        words.push_back(word);
    }
    return words;
}

bool detectLexical(const vector<string>& words, size_t i) {
    string w = words[i];

    set<string> dualMeaning;
    dualMeaning.insert("book");   dualMeaning.insert("run");    dualMeaning.insert("play");
    dualMeaning.insert("light");  dualMeaning.insert("file");   dualMeaning.insert("watch");
    dualMeaning.insert("ring");   dualMeaning.insert("bark");   dualMeaning.insert("match");
    dualMeaning.insert("fly");    dualMeaning.insert("point");  dualMeaning.insert("set");
    dualMeaning.insert("strike"); dualMeaning.insert("spring"); dualMeaning.insert("bear");
    dualMeaning.insert("park");   dualMeaning.insert("train");  dualMeaning.insert("pitch");
    dualMeaning.insert("draft");  dualMeaning.insert("rock");   dualMeaning.insert("seal");
    dualMeaning.insert("board");  dualMeaning.insert("line");   dualMeaning.insert("lead");
    dualMeaning.insert("kind");   dualMeaning.insert("date");   dualMeaning.insert("tie");
    dualMeaning.insert("bowl");   dualMeaning.insert("case");   dualMeaning.insert("wave");
    dualMeaning.insert("charge"); dualMeaning.insert("ball");   dualMeaning.insert("break");
    dualMeaning.insert("call");   dualMeaning.insert("fall");

    if (!dualMeaning.count(w))
        return false;

    if (w == "book") {
        if (i > 0 && (words[i-1] == "reading" || words[i-1] == "read")) return false;
    }
    if (w == "play") {
        if (i > 0 && (words[i-1] == "a" || words[i-1] == "the")) return false;
    }
    if (w == "break") {
        if (i + 2 < words.size() && (words[i+1] == "a" || words[i+1] == "an")) return false;
    }
    if (w == "fly") {
        if (i > 0 && words[i-1] == "bird") return false;
    }

    return true;
}

bool detectStructural(const vector<string>& words) {
    for (size_t i = 0; i < words.size(); i++) {
        if (words[i] == "with") {
            cout << BOLD << BLUE << "  [Structural Ambiguity]" << RESET << "\n";
            cout << "  " << CYAN << "Phrase  : " << RESET << "Prepositional phrase using "
                 << YELLOW << "\"with\"" << RESET << "\n";
            cout << "  " << CYAN << "Reason  : " << RESET << "Attachment to noun or verb unclear\n\n";
            return true;
        }
    }
    return false;
}

bool detectCoordination(const vector<string>& words) {
    for (size_t i = 0; i < words.size(); i++) {
        if (words[i] == "and" || words[i] == "or") {
            cout << BOLD << MAGENTA << "  [Coordination Ambiguity]" << RESET << "\n";
            cout << "  " << CYAN << "Conjunction : " << RESET
                 << YELLOW << "\"" << words[i] << "\"" << RESET << "\n";
            cout << "  " << CYAN << "Reason      : " << RESET << "Phrase grouping ambiguous\n\n";
            return true;
        }
    }
    return false;
}

bool detectReferential(const vector<string>& words) {
    set<string> pronouns;
    pronouns.insert("he");
    pronouns.insert("she");
    pronouns.insert("they");
    pronouns.insert("it");
    pronouns.insert("his");
    pronouns.insert("her");

    int nounCount = 0;

    for (size_t i = 0; i < words.size(); i++) {
        if (words[i].length() > 2 &&
            words[i] != "with" &&
            words[i] != "and") {
            nounCount++;
        }

        if (pronouns.count(words[i]) && nounCount > 1) {
            cout << BOLD << RED << "  [Referential Ambiguity]" << RESET << "\n";
            cout << "  " << CYAN << "Pronoun : " << RESET
                 << YELLOW << "\"" << words[i] << "\"" << RESET << "\n";
            cout << "  " << CYAN << "Reason  : " << RESET << "Multiple possible antecedents\n\n";
            return true;
        }
    }
    return false;
}

int main() {
    string sentence;

    cout << "\n";
    printLine('=');
    cout << BOLD << CYAN << "             AMBIGUITY CHECKER\n" << RESET;
    cout << BOLD  << CYAN << "    Rule-Based Linguistic Analysis System\n" << RESET;
    printLine('=');

    cout << "\n" << BOLD << WHITE << "  Enter an English sentence:\n" << RESET;

    getline(cin, sentence);

    vector<string> words = tokenize(sentence);

    cout << "\n";
    printLine();
    cout << BOLD << CYAN << "           AMBIGUITY ANALYSIS REPORT\n" << RESET;
    printLine();
    cout << "\n";

    bool ambiguityFound = false;

    for (size_t i = 0; i < words.size(); i++) {
        if (detectLexical(words, i)) {
            ambiguityFound = true;
            cout << BOLD << YELLOW << "  [Lexical Ambiguity]" << RESET << "\n";
            cout << "  " << CYAN << "Word    : " << RESET
                 << YELLOW << "\"" << words[i] << "\"" << RESET << "\n";
            cout << "  " << CYAN << "Reason  : " << RESET
                 << "Multiple meanings (noun / verb / other)\n\n";
        }
    }

    if (detectStructural(words))   ambiguityFound = true;
    if (detectCoordination(words)) ambiguityFound = true;
    if (detectReferential(words))  ambiguityFound = true;

    if (!ambiguityFound) {
        cout << "  " << BG_GREEN << BOLD << "    No ambiguity detected.  " << RESET << "\n";
        cout << "  " << GREEN << "  The sentence is linguistically clear.\n" << RESET;
    }

    cout << "\n";
    printLine();
    cout << BOLD << CYAN << "              OVERALL ASSESSMENT\n" << RESET;
    printLine();
    cout << "\n";

    if (ambiguityFound)
        cout << "  " << BG_RED << BOLD << "    Sentence contains ambiguity.  " << RESET << "\n";
    else
        cout << "  " << BG_GREEN << BOLD << "    Sentence is unambiguous.     " << RESET << "\n";

    cout << "\n";
    cout << BOLD << "  Analysis completed successfully.\n" << RESET;
    cout << "\n";
    printLine('=');
    cout << "\n";

    return 0;
}

