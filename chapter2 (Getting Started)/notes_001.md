What is the sorting problem?

Input: A sequence of n numbers (a1, a2,....an).
Output: A permutation (reordering) (a1', a2', ....an') of the input sequence such that a1' <= a2'<=...... <= an'

the numbers to be sorted are also known as keys. Although the problem is conceptually about sorting a sequence, the input comes in the form of an array with n elements

When we want to sort numbers, it's often because theya re the keys associated with other data, which we call satellite data. Together, a key and satellite data form a record.

*** The difference between pseudocode and real code is that the pseudocode often ignores aspects of software engineering - such as data abstraction, modularity and error handling - in order to convey the essence of the algorithm more concisely ***


Insertion sort , is an efficient algorithm for sorting a small number of elements. Insertion sort works the way you might sort a hand of playing cards. Start with an ampty left hand and the cards in a pile on the table.
Pick up the first card in the pile and hold it in your left hand, then with your right hand remove one card at a time from te pile and insert it nto the left hand at the correct position (where starting from the right moving left, you compare each card and stop when you find a card whose value is less than or equal to the card in your right hand and insert to the immediate right of that card)

INSERTION_SORT (A,n)

for i = 2 to n
    key = A[i]
    //Insert A[i] into the sorted subarray A[1:i-1]
    j = i-1
    while j>0 and A[j] > key
        A[j+1] = A[j]
        j = j - 1
    A[j+1] = key

![alt text](image.png)

*** A Loop Invariant ***

loop invariants help us understand why an algorithm is correct. When you're using a loop invariant, you need to show three things:

Initialization: It is true prior to the first iteration of the loop

Maintenance: If it is true before an iteration of the loop, it remains true before the next iteration

Termination:  The loop terminates and when it terminates, the invariant - usually along with the reason that the loop terminated - gives us a useful property that helps show that the algorithm is correct




for insertion sort - 

Initialization: We start by showing that the loop invariant holds before the first loop iteration, when i=2. the subarray A[1:i-1] consists of just the single element A[1], which is in fact the original element in A[1]. Moreover, this subarray is sorted. So loop invariant holds true

Maintenance: Next, we tackle the second property: showing that each iteration maintains the loop invariant. Informally, the body of the for loop works by moving the values in A[i-1], A[i-2], A[i-3], and so one by one position to the right until it finds the proper position for A[i], at which point it inserts the value of A[i]. The subarray A[1:i] then consists of th elements originally in A[1:i]




EXERCISE: 

Using Figure 2.2 as a model, illustrate the operation of I NSERTION-SORT on an
array initially containing the sequence (31;41;59;26;41;58)

![alt text](image-1.png)


Rewrite the INSERTION-SORT procedure to sort into monotonically decreasing in-
stead of monotonically increasing order.

from i = 2 to i = n
j = i-1
key = A[i]

while(j>0 && A[j] < key)
    A[j+1] = A[j]
    j = j-1
A[j+1] = key