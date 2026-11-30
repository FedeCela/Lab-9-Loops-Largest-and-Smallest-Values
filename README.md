# CIS-165-W198

# what will i do
My program will ask the user to enter integers until they enter -99. Then the program will use a loop to read the numbers and compare them to find the largest and smallest values. After comparing the numbers, the program will use variables to store the current number, the largest number, the smallest number, and whether any numbers have been entered. The first number entered will be used to initialize the largest and smallest values. If a number is larger than the current largest number, the program will update the largest number. If a number is smaller than the current smallest number, the program will update the smallest number.
The program will stop when the user enters -99. The program will make sure that -99 is not included in the calculations. If the user enters -99 before entering any other numbers, the program will display a message saying that no data was entered.
At the end, the program will display the smallest and largest numbers entered.

# Test Results
# Test 1: Positive numbers
- Input: 8, 3, 12, -99
- Expected result: Smallest 3; largest 12.
- Actual output: smallest 3; largest 12
- Match: Yes

# Test 2: Negative numbers
- Input: -8, -3, -12, -99
- Expected result: Smallest -12; largest -3.
- Actual output: Smallest -12; largest -3
- Match: Yes

# Test 3: Single number
- Input: 5, -99
- Expected result: Smallest 5; largest 5.
- Actual output: Smallest 5; largest 5.
- Match: Yes 

# Test 4: Zero
- Input: 0, 0, -99
- Expected result: Smallest 0; largest 0.
- Actual output: Smallest 0; largest 0
- Match: Yes

# Test 5: No data
- Input: -99
- Expected result: A clear message saying that no data values were entered.
- Actual output: no data values were entered
- Match: Yes

# Test 6: Additional test
- Input: 5, 80, -3, 8, -99
- Expected result: Smallest -3; largest 80.
- Actual output: Smallest -3; largest 80
- Match: Yes 
- What this test checks: I wanted to check if my program could handle big numberts next to small ones like on this case 80 with -3.


# Code Explanation
# 1. Trace one series through the loop, showing when the extrema are initialized and updated.
When the user enters 8, the largest and smallest values are both initialized to 8. When the user enters 3, the smallest value is updated to 3. When the user enters 12, the largest value is updated to 12. The program stops when the user enters -99 and displays the smallest value of 3 and the largest value of 12.

# 2. How does your code keep -99 out of the calculations?
The program uses a while loop that continues as long as the number is not -99. When the user enters -99, the loop stops before processing that number, so it is not included in the calculations.

# 3. Why is initializing both extrema to zero incorrect for some series?
Initializing both values to zero can give incorrect results because zero might not be one of the numbers entered. For example, if the user enters only negative numbers, zero could incorrectly remain the largest value. Using the first number entered to initialize both values prevents this problem.

# 4. How do you distinguish an empty series from a series containing zero?
The program uses a boolean variable called has_data, which starts as false. When the first actual number is entered, it changes to true. If the user enters -99 immediately, has_data remains false, and the program displays a message saying that no data was entered. If the user enters zero, has_data becomes true, so the program knows that a number was entered.
