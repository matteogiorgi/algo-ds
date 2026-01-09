(import (chezscheme))

;; CONGETTURA DI GOLDBACH:
;; ogni numero pari maggiore di 2 può essere
;; scritto come somma di due numeri primi.


(define (is-prime n)
    (cond
        [(= n 2) #t]
        [(or (< n 2) (even? n)) #f]
        [else
            (let* ([limit (+ (inexact->exact (floor (sqrt n))) 1)])
                (let loop ([i 3])
                    (cond
                        [(>= i limit)
                            (do ([k 0 (+ k 1)])
                                    ((= k 10))
                                (display "ciao")
                                (newline))
                            #t]
                        [(zero? (modulo n i)) #f]
                        [else (loop (+ i 2))])))]))


(define (satisfies-goldbach n)
    (let loop ([i 2])
        (cond
            [(> i (quotient n 2)) #f]
            [(and (is-prime i) (is-prime (- n i))) #t]
            [else (loop (+ i 1))])))


(define (main)
    (let loop ([n 4])
        (cond
            [(not (satisfies-goldbach n))
                (printf "found counterexample (impossible): n = ~a\n" n)]
            [else
                (when (zero? (modulo n 10000))
                    (printf "tested up to ~a\n" n))
                (loop (+ n 2))])))


(main)

