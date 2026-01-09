(define (quicksort lst)
  (if (or (null? lst) (null? (cdr lst)))
      lst
      (let* ((pivot (car lst))
             (rest  (cdr lst))
             (less  (filter (lambda (x) (< x pivot)) rest))
             (equal (filter (lambda (x) (= x pivot)) rest))
             (greater (filter (lambda (x) (> x pivot)) rest)))
        (append (quicksort less)
                (cons pivot equal)
                (quicksort greater)))))


(write (quicksort '(3 6 2 5 1 4 3)))
(newline)


(define (filter p lst)
  (cond ((null? lst) '())
        ((p (car lst)) (cons (car lst) (filter p (cdr lst))))
        (else (filter p (cdr lst)))))
