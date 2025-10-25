#lang racket
(define (euclid)
  (begin
    (display "enter two integers:")
    (newline) 
    (let ((u (read)) (v (read)))
      (begin
        (display "the gcd of ")
        (display u)
        (display " and ")
        (display v)
        (display " is ")
        (display (gcd u v))
        (newline)
        )
      )
    )
)
(euclid)
    

