;; The first three lines of this file were inserted by DrRacket. They record metadata
;; about the language level of this file in a form that our tools can easily process.
#reader(lib "htdp-advanced-reader.ss" "lang")((modname mapdemo) (read-case-sensitive #t) (teachpacks ()) (htdp-settings #(#t constructor repeating-decimal #t #t none #f ())))
(define (mapcar fun lis)
  (cond
    ((null? lis) '())
    (else (cons (fun (car lis)) (mapcar fun (cdr lis))))
))
(define list1 '(1 2 3))
(define (square x)
  (* x x)
)
(define (cube x)
  (* x x x)
)
