factorial(0,1).
factorial(N,P) :- N \= 0, N1 is N-1, factorial(N1, M), P is N*M.