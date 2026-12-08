Algorithm vs Flowchart vs Pseudocode:
1.Feature Algorithm Flowchart Pseudocode
2.Representation Written steps Graphical English-like
3.Main purpose Describe solution Visualize solution Describe programming logic
4.Easy to understand Yes Very easy visually Yes
5.Uses symbols No Yes No
6.Close to programming Moderate Less More
7.Easy to convert to code Yes Yes Very easy
8.Same Problem in Three Forms

Problem: Find whether a number is even or odd.
#Algorithm:
1. Start
2. Read N
3. If N % 2 == 0, display Even
4. Otherwise display Odd
5. Stop
  
#Pseudocode:
BEGIN
READ N
IF N % 2 == 0 THEN
    PRINT "Even"
ELSE
    PRINT "Odd"
END IF
END
  
#Flowchart:
       START
         ↓
      Input N
         ↓
     N % 2 = 0?
       /     \
     Yes      No
      ↓        ↓
   Display   Display
    "Even"    "Odd"
       \      /
          ↓
         STOP
