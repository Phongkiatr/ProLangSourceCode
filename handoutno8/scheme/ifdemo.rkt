#lang racket
(define (div x y)
  (if (not (= y 0))
      (/ x y)
      (begin 
        (display "error ")
        (newline)
        (display "divisor cannot be zero")
      )
  )
)