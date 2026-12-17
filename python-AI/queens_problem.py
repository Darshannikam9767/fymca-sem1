def is_safe(board, row, col):
    for i in range(row):
        if board[i] == col or abs(board[i] - col) == abs(i - row):
            return False
    return True

def solve_queens(board, row=0):
    if row == 8:
        for r in range(8):
            print(" ".join("Q" if board[r] == c else "." for c in range(8)))
        return True
    for col in range(8):
        if is_safe(board, row, col):
            board[row] = col
            if solve_queens(board, row + 1):
                return True
    return False

solve_queens([-1] * 8)