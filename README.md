# cis165-lab12.  




Test / data	                                              Expected result
Program 1: [8,3,12,3,6]	                                Smallest 3; largest 12.
Program 1: [-8,-3,-12,-3,-6]	                          Smallest -12; largest -3.
Program 1: [5,5,5,5,5]	                                Smallest 5; largest 5.
Program 2: [8,10,125,17,50,5,13,138,87,90], target 10	  2 values below target; 10 itself is excluded.
Same Program 2 array, target 0	                        0 values below target.
Same Program 2 array, target 200	                      10 values below target.
Program 1: [1,2,3,4,5]                                   Smallest 1; largest 5; (Simple test to see if program works)
Program 2: [6,12,18,24,30,36,42,48,56,60] Target 31      Count less than target 5; (Test to see if count returns correctly with odd target)
Program 1: [14,7,9,2,19]                                  Minimum 2; Maximum 19;
Program 2: [24 98 163 105 97 131 52 77 22 100] Target 2.  Count less than target 0;

Everything Matches
All values restored.


Explain Your Code.

Why should minimum and maximum start with an actual array element?
- So the Min and Max are guaranteed to start with a valid number.

How do your for-loop bounds match the array sizes?
- Program 1 loops through 0-4 and Program 2 loops through 0-9
  
Why does the count use < rather than <=, and when is the counter initialized?
- So numbers = to the target don't count.

What do your zero-match, all-match, and repeated-value tests check?
- Count 0; Count 10; Minimum = a Maximum = a (Both are the same)

To run in onlineGDB open the file on the site check to see if its on c++ then run the code and input Target value if asked in program 2.

