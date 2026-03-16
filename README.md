# DNA Sequence Analyzer

A command-line tool written in C++ that analyzes DNA sequences.
Built to explore C++ while connecting it to my biology background.

## Features
-  Validates that the sequence only contains A, T, G, C
-  Counts each nucleotide (A, T, G, C)
-  Calculates GC content percentage
-  Generates the reverse complement strand
-  Searches for a motif/pattern within the sequence

## How to Run

**Compile:**
```bash
g++ dna_analyzer.cpp -o dna_analyzer
```

**Run:**
```bash
./dna_analyzer        # Mac/Linux
dna_analyzer.exe      # Windows
```

## Example
```
Enter a DNA sequence: ATGCGATACGCTTACGATCG
Sequence length: 20 bp  #base pairs

Nucleotide Counts:
  A: 4  T: 4  G: 6  C: 6

GC (Guanine-Cytosine) Content: 60%
Reverse Complement: CGATCGTAAGCGTATCGCAT

Enter a motif to search for: ATG
Motif found at position 0
```

## Built With
![C++](https://img.shields.io/badge/C++-00599C?style=flat&logo=cplusplus&logoColor=white)

## Why I Built This
I'm a CS major with a concentration in Biology, so this felt like a natural 
C++ project. DNA analysis is a core part of bioinformatics and this
is a small step toward understanding how computational tools are used in
life sciences research.
