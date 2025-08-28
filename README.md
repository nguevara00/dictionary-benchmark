# Dictionary Benchmark

## Student Information

- Name: Nicholas Guevara
- Student ID: 002 85 1974
- Repository Link: https://github.com/nguevara00/dictionary-benchmark

## Collaboration and Sources

- This project is my own work. I used my notes from CS 10C to recall the binary search algorithm and how to implement linked lists.
- I used ChatGPT to help with debugging and to sanity check that my program fully met the project requirements, but all the code I wrote myself. 
- I used ChatGPT to help explain a few key distinctions that were unclear such as when to use size and when to use size - 1, and the differences between lower bound binary search and standard binary search.
- I used wikipedia for more explaination of the details of the different forms of binary search algorithm.
- This is my first time writing a markdown file or explaining my code in this way.
- No external libraries were used.

## Implementation Details
 - UnsortedVectorDict : this was provided already completed.
 - SortedVectorDict : implemented insert, lookup, and remove. The data structure is a vector of ints. I changed the helper function to use a lower bound binary search algorithm instead of linear search. 
 - UnsortedLinkedListDict : implemented insert, lookup, and remove. The data structure is a singly linked list. Implemented insert at head, linear search for lookup, and remove by traversing the list to find the key and updating the pointers then deletes the node. 
 - SortedLinkedListDict : implemented insert, lookup, and remove. The data structure is a singly linked list. Insert traverses the list to find the correct position to maintain the sorted order. Lookup traverses the list until current node passes the key or stops when key is found. Remove traverses the list and updates the pointers then deletes the node.
 - main.cpp : modified the main function to test the remove functions, following the provided pattern for the other dictionary functions. 

## Testing and Status
- The program compiles and runs correctly. The runtime was incredibly long, it took 1 hour to complete the first time it ran successfully.
- I changed the number of elements in the test from 500k to 50k for testing, and that output is shown here. 

```
Unsorted Vector [N=5000] ΓÇö Insert: 249us, Avg Lookup: 20796ns, Remove: 26177us
Sorted Vector [N=5000] ΓÇö Insert: 3370us, Avg Lookup: 172ns, Remove: 2779us
Unsorted Linked List [N=5000] ΓÇö Insert: 547us, Avg Lookup: 23548ns, Remove: 50352us
Sorted Linked List [N=5000] ΓÇö Insert: 29444us, Avg Lookup: 17191ns, Remove: 36228us
Unsorted Vector [N=50000] ΓÇö Insert: 2445us, Avg Lookup: 216590ns, Remove: 2656256us
Sorted Vector [N=50000] ΓÇö Insert: 73305us, Avg Lookup: 221ns, Remove: 59965us
Unsorted Linked List [N=50000] ΓÇö Insert: 5146us, Avg Lookup: 260405ns, Remove: 6056792us
Sorted Linked List [N=50000] ΓÇö Insert: 6500549us, Avg Lookup: 314907ns, Remove: 6752442us

C:\Users\Nick\Desktop\dictionary-benchmark\out\build\x64-Debug\DictionaryBenchmark.exe (process 19692) exited with code 0.
```