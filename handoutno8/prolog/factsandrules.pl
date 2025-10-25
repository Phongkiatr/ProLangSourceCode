female(mary).
female(shelley).
male(mike).
male(tom).
male(bill).
male(jake).
mother(mary, jake).
mother(mary,shelley).
father(bill,jake).
father(bill,shelley).
father(jake,tom).
parent(X,Y) :- mother(X,Y).
parent(X,Y) :- father(X,Y).
grandparent(X,Z) :- parent(X,Y), parent(Y,Z).

