(define (fib n)
  (define (aux n prev acc)
    (cond
      [(= n 0) 0]
      [(= n 1) acc]
      [#t (aux (- n 1) acc (+ acc prev))]
    ) 
  )
  (aux n 0 1)
)

(display (map fib (list 1 2 3 4 5)))
