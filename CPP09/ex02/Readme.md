The goal from the ex02 is to take a sequence of positive integers from the command line and sort them. we cannot just use the std::sort 

The Strict Subject Rules : 

    Two Containers: You must use at least two different STL containers to perform the exact same sort (most students choose std::vector and std::deque).

    Performance Timing: Your program must measure and print exactly how many microseconds it took to sort the data in each container, proving that you actually ran the algorithm twice.

    Data Validation: Like always, you must handle bad input (negative numbers, non-numeric characters).

What is the ford =-johnson Algorithm ?

    in 1959, Ford and Johnson set out to create a sorting algorithm that requires the absolute minimum number of comparisons possible. 

    To achieve this, the algorithm is split into three major phases:

1. Pairing: Group the numbers into pairs. Sort each pair so the larger number is on the right.
2. Recursion (the merge): Take all the larger numbers from those pairs and sort them recursively. This creates your "Main Chain".
3. insertion (the magic): take the remaining smaller numbers and insert them into the Main Chain. To minimize comparisons, you don't just insert them left-to-right. You insert them in a very specific order dictated by Jacobsthal numbers (a math sequence similar to the Fibonacci sequence).

### Phase 1: Pairing : ###

Phase 1 of the Ford-Johnson algorithm is all about setting up a tournament. The goal here is to establish a basic hierarchy with the absolute minimum number of comparisons.

Think of it like a 1v1 sports bracket. Here is the step-by-step logic of how the pairing phase works.

*step 1 : Form the pairs (The 1v1 Matches) :*

Imagine you are given a sequence of unsorted numbers: [13, 2, 9, 4, 11, 7].
Your first job is simply to group them into pairs side-by-side.

    Match 1: (13 and 2)

    Match 2: (9 and 4)

    Match 3: (11 and 7)

*Step 2: Handle the "Struggler" (The Odd One Out)*

What if the user gave you an odd number of integers? For example, what if there was an extra 5 at the end of that list?
Because 5 has no partner to pair up with, you simply pull it out of the main group and set it aside in a safe place. We call this the Struggler or the Leftover. You will not touch it again until the very final insertion phase.

*Step 3: Sort Internally (The Mini-Matches)*

Now, you look at each of your pairs. You do a single comparison for each pair to find the larger number and the smaller number.You can think of the larger number as the Winner and the smaller number as the Loser. You arrange every pair so that the Winner is strictly on one side (e.g., the right side).
Looking at our pairs:
(13, 2) $\rightarrow$ 13 wins. Pair becomes (2, 13)
(9, 4) $\rightarrow$ 9 wins. Pair becomes (4, 9)
(11, 7) $\rightarrow$ 11 wins. Pair becomes (7, 11)

*The State of Your Data at the End of Phase 1*

By the end of this phase, you have completely transformed your data structure. You no longer just have a random list of numbers. You have two distinct groups linked together:

    The Winners Chain: [13, 9, 11] (These will move on to the next phase).

    The Losers Chain: [2, 4, 7] (These are benched for now, but critically, they remember who they lost to! The 2 knows it belongs with the 13).

### Phase 2: Sorting the Winners (The Recursion) ###

Right now, we have a list of pairs, and every pair has a Loser (left) and a Winner (right).
The Goal

We need to sort these pairs so that the Winners are in perfectly ascending order.

(Note: When we move a Winner, its Loser must move with it! They are a packaged deal. The Loser remembers who beat it).

Step-by-Step Example

Let's look at the pairs we made in Phase 1:
[ (2, 13), (4, 9), (7, 11) ]

If you look only at the Winners (the right side), we have: 13, 9, 11. This is completely unsorted.

To fix this, the Ford-Johnson algorithm recursively sorts the pairs based only on the Winners.
Once sorted, your list of pairs looks like this:
[ (4, 9), (7, 11), (2, 13) ]

Notice what happened:

    9 is the smallest winner, so its pair went first.

    11 is next.

    13 is the largest winner, so its pair went last.

*The Birth of the "Main Chain"*

By sorting the pairs, you have accidentally created something incredibly powerful.
If we split the pairs apart right now, we get two separate lines:
The Main Chain (The Winners): 
[ 9, 11, 13 ] $\rightarrow$ Perfectly Sorted!
The Pending Chain (The Losers): 
[ 4, 7, 2 ] $\rightarrow$ Still messy.

Because the Main Chain is already sorted, we don't have to compare those numbers against each other ever again. We just saved the computer a ton of work.

Furthermore, we actually know one more number that belongs at the very beginning of the Main Chain for free. Because 4 lost to 9 (the absolute smallest winner), 4 must be smaller than everything else in the Main Chain! So we can just drop 4 into the front of the Main Chain without any comparisons.

Current Main Chain: [ 4, 9, 11, 13 ]
Leftover Losers to insert: [ 7, 2 ] (and our Straggler from Phase 1, if we had one).

### Phase 3: The Jacobsthal Insertion ###

We have our _pendingChain, and we need to insert its numbers into the _mainChain using Binary Search (std::lower_bound).

If you insert them left-to-right (index 0, then 1, then 2), you waste comparisons. To get the absolute mathematical minimum number of comparisons, you must insert them in specific "chunks", going backwards within each chunk. The size of these chunks is dictated by Jacobsthal numbers.

1. What is a Jacobsthal Number?

It is a mathematical sequence very similar to the Fibonacci sequence, but the previous number is multiplied by two.

The formula is:
$Jn = J{n-1} + 2J{n-2}$