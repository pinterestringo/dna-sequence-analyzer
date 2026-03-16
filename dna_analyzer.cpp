#include <iostream>
#include <string>
#include <algorithm>
#include <map>
using namespace std;

bool isValidDNA(const string& seq) {
    for (char c : seq) {
        if (c != 'A' && c != 'T' && c != 'G' && c != 'C') {
            return false;
        }
    }
    return true;
}


map<char, int> countNucleotides(const string& seq) {
    map<char, int> counts = {{'A', 0}, {'T', 0}, {'G', 0}, {'C', 0}};
    for (char c : seq) {
        counts[c]++;
    }
    return counts;
}

double gcContent(const string& seq) {
    int gc = 0;
    for (char c : seq) {
        if (c == 'G' || c == 'C') gc++;
    }
    return (double)gc / seq.length() * 100;
}


void findMotif(const string& seq, const string& motif) {
    int pos = 0;
    bool found = false;
    size_t index = seq.find(motif, pos);
    while (index != string::npos) {
        cout << "  Motif found at position " << index << endl;
        index = seq.find(motif, index + 1);
        found = true;
    }
    if (!found) {
        cout << "  Motif not found in sequence." << endl;
    }
}

string complement(const string& seq) {
    string comp = seq;
    for (char& c : comp) {
        if (c == 'A') c = 'T';
        else if (c == 'T') c = 'A';
        else if (c == 'G') c = 'C';
        else if (c == 'C') c = 'G';
    }
    reverse(comp.begin(), comp.end());
    return comp;
}

int main() {
    string sequence;

    cout << "================================" << endl;
    cout << "     DNA Sequence Analyzer      " << endl;
    cout << "================================" << endl;
    cout << "Enter a DNA sequence (A, T, G, C only): ";
    cin >> sequence;

    transform(sequence.begin(), sequence.end(), sequence.begin(), ::toupper);

    // Validate
    if (!isValidDNA(sequence)) {
        cout << "Invalid DNA sequence. Only A, T, G, C are allowed." << endl;
        return 1;
    }

    cout << "\n--- Results ---" << endl;
    cout << "Sequence length: " << sequence.length() << " bp" << endl;

    map<char, int> counts = countNucleotides(sequence);
    cout << "\nNucleotide Counts:" << endl;
    cout << "  A: " << counts['A'] << endl;
    cout << "  T: " << counts['T'] << endl;
    cout << "  G: " << counts['G'] << endl;
    cout << "  C: " << counts['C'] << endl;

    cout << "\nGC Content: " << gcContent(sequence) << "%" << endl;

    cout << "\nReverse Complement: " << complement(sequence) << endl;


    string motif;
    cout << "\nEnter a motif to search for: ";
    cin >> motif;
    transform(motif.begin(), motif.end(), motif.begin(), ::toupper);
    cout << "Searching for motif '" << motif << "':" << endl;
    findMotif(sequence, motif);

    cout << "\n================================" << endl;
    cout << "Analysis complete!" << endl;

    return 0;
}