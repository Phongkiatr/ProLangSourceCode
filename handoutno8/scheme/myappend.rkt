;; The first three lines of this file were inserted by DrRacket. They record metadata
;; about the language level of this file in a form that our tools can easily process.
#reader(lib "htdp-advanced-reader.ss" "lang")((modname myappend) (read-case-sensitive #t) (teachpacks ()) (htdp-settings #(#t constructor repeating-decimal #t #t none #f ())))
(define (myappend lis1 lis2)
        (cond
	((null? lis1) lis2)
	(else (cons (car lis1) (myappend (cdr lis1) lis2)))
))
(define list1 '(a b c))
(define list2 '(a b c))
(define list3 ' ((a b) (c d)))
(define list4 '((e f) (g h)))