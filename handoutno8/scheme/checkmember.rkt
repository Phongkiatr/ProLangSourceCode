;; The first three lines of this file were inserted by DrRacket. They record metadata
;; about the language level of this file in a form that our tools can easily process.
#reader(lib "htdp-advanced-reader.ss" "lang")((modname checkmember) (read-case-sensitive #t) (teachpacks ()) (htdp-settings #(#t constructor repeating-decimal #t #t none #f ())))
(define (checkmember atm lis)
   (cond
     ((null? lis) #F)
     ((eq? atm (car lis)) #T)
     (else (checkmember atm (cdr lis)))
)
)
(define list1 '(a b c))
(checkmember 'a list1)
(checkmember 'd list1)