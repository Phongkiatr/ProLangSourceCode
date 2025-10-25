#lang racket
(define (myadder lis)
   (cond
    ((null? lis) 0)
    (else (eval (cons '+ lis)))
))
(define list1 '(1 2 3))
(define list2 '(1 2 3))