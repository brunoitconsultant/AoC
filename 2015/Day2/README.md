--- Day 2: I Was Told There Would Be No Math ---
The elves are running low on wrapping paper, and so they need to submit an order for more. They have a list of the dimensions (length l, width w, and height h) of each present, and only want to order exactly as much as they need.

Fortunately, every present is a box (a perfect right rectangular prism), which makes calculating the required wrapping paper for each gift a little easier: find the surface area of the box, which is 2*l*w + 2*w*h + 2*h*l. The elves also need a little extra paper for each present: the area of the smallest side.

For example:

A present with dimensions 2x3x4 requires 2*6 + 2*12 + 2*8 = 52 square feet of wrapping paper plus 6 square feet of slack, for a total of 58 square feet.
A present with dimensions 1x1x10 requires 2*1 + 2*10 + 2*10 = 42 square feet of wrapping paper plus 1 square foot of slack, for a total of 43 square feet.
All numbers in the elves' list are in feet. How many total square feet of wrapping paper should they order?

Answer:

RUN:
clear && make -C ~/AoC/2015/Day2 clean -s && make -C ~/AoC/2015/Day2 -s && ~/AoC/2015/Day2/2015D2 

##########################################################
length  (l) 2
width   (w) 3
height  (h) 4
##############################
2 * (l:2 * w:3) = 2 * 6 = 12
+
2 * (w:3 * h:4) = 2 * 12 = 24
+
2 * (h:4 * l:2) = 2 * 8 = 16
=
12 + 24 + 16 = 52
+
(l:2 * w:3) = 6
=
52 + 6 = 58
##########################################################
length  (l) 1
width   (w) 1
height  (h) 10
is:
##############################
2 * (l:1 * w:1) = 2 * 1 = 2
+
2 * (w:1 * h:10) = 2 * 10 = 20
+
2 * (h:10 * l:1) = 2 * 10 = 20
=
2 + 20 + 20 = 42
+
(l:1 * w:1) = 1
=
42 + 1 = 43
##########################################################
