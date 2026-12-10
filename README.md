# final-project-stat-tracker
Enter a player's box score and get advanced stats in an instant.

**NBA Stat Line Calculator**

A C++ console program for fantasy basketball players and casual NBA fans who want to turn raw box score numbers into efficiency stats for several players at once.

**Purpose and Features**
- Enter box score lines for 1 to 10 players: name, field goal attempts, field goals made, three-pointers made, free throw attempts, free throws made, and points.

- Rejects invalid input and asks again (see Validation Rules below).

- Calculates three stats for each player: FG%, eFG% (effective field goal %), and TS% (true shooting %).

- Finds the best shooter (highest FG%) and reports the average FG% across the players entered.

**Validation Rules**
Input	        Accepted values
Player count	 1 to 10
Field goal attempts	1 or more
Field goals made	0 up to attempts
Three-pointers made	0 up to field goals made
Free throw attempts	0 or more
Free throws made	0 up to free throw attempts
Points	Must equal 2 x field goals made + three-pointers made + free throws made

**Selected Course Topics**
- Data, input, and expressions: string, int, and double variables, cin and getline for input, and arithmetic for every formula, including converting fractions to percentages.

- Decisions and input validation: every input is checked with a while loop that re-asks until the value is valid. An if comparison picks the best shooter, and the points check compares the entered value with the number the shots add up to.

- Arrays and searching: parallel arrays (playerNames, playerAttempts, playerMade, playerThrees, playerFtAttempts, playerPoints) store every player. A for loop fills them, and a second loop reads them back, accumulates the total for the average, and searches for the highest FG%.

**How they work together:** validated input is stored in the arrays, and the arrays feed the formula functions and the best-shooter search. Because bad data is rejected at entry, the formulas never divide by zero or produce impossible results.

Also used, but not claimed as a selected topic: repetition (loops) and functions (fgPercent, effectiveFgPercent, trueShooting)




**Calculations**
FG% = field goals made / field goal attempts x 100

eFG% = (field goals made + 0.5 x three-pointers made) / field goal attempts x 100

TS% = points / (2 x (field goal attempts + 0.44 x free throw attempts)) x 100

Expected points (used for validation) = 2 x field goals made + three-pointers made + free throws made

**Example Workflow**

Fictional data: one player named "Test Player" with 18 attempts, 9 made, 3 threes, 8 free throw attempts, 4 free throws made, and 25 points.

Expected output: FG% 50.00%, eFG% 58.33%, TS% 58.09%. Best shooter: Test Player.


**Known Limitations**
- Nothing is saved between runs. Data is lost when the program closes.
- Holds up to 10 players per run.
- If two players tie for the highest FG%, the first one entered is reported as the best shooter.
- The average is the mean of each player's FG%, not the combined FG% of all their shots.
- Letters typed at a number prompt are not handled and can break input.
- Counts are stored as double, so decimals like 2.5 made shots are accepted.
- There is no search by name.

  **ACKNOWLEDGEMENTS**
  Course material: An Introduction to Programming with C++, 8th edition, chapters 3–14 as provided in COSC 175. Formulas for eFG% and TS%: Basketball Reference glossary (basketball-reference.com). Glossary
  Aid of Claude AI in creating my Website!
