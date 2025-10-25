#lang racket
(define (f x) (+ x 2))
(define (g x) (* x 3))
(define (h x) (f (g x)))

