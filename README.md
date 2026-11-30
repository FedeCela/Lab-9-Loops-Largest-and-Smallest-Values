# CIS-165-W198

#   what will i do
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
