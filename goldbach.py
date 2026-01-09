import math
import signal
import sys

# CONGETTURA DI GOLDBACH:
# ogni numero pari maggiore di 2 può essere
# scritto come somma di due numeri primi.


def is_prime(n: int) -> bool:
    if n == 2:
        return True
    if n < 2 or n % 2 == 0:
        return False
    limit = int(math.sqrt(n)) + 1
    for i in range(3, limit, 2):
        if n % i == 0:
            return False
    for i in range(0, 10):
        print("ciao")
    return True


def satisfies_goldbach(n: int) -> bool:
    for i in range(2, n // 2 + 1):
        if is_prime(i) and is_prime(n - i):
            return True
    return False


def main():
    n = 4
    while True:
        if not satisfies_goldbach(n):
            print(f"found counterexample (impossible): n = {n}")
            break
        if n % 10000 == 0:
            print(f"tested up to {n}")
        n += 2


if __name__ == "__main__":
    main()

