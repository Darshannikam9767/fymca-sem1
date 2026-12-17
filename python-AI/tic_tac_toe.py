board = [" "] * 9
def printBoard () :
    for i in range(0,9,3):
        print(f"{board[i]} | {board[i+1]} | {board[i+2]}")
        if i < 6:
            print("--+---+--")

def checkWin(player):
    wins = [
        (0,1,2),
        (3,4,5), 
        (6,7,8), 
         
        (0,3,6),
        (1,4,7),
        (2,5,8),
        
        (0,4,8),
        (2,4,6)
      ]
    return any(board[a] == board[b] == board[c] == player for a,b,c in wins)

player = "X"
while " " in  board:
    printBoard()
    try:
        move = int(input(f"Player {player}, enter position (0-8): "))
    except ValueError:
        print("Please enter a valid number between 0 and 8.")
    if board[move] != " ":
        print("Spot taken! Try again.")
        continue
    board[move] = player
    if checkWin(player):
        printBoard()
        print(f"Player {player} wins!")
        break
    player = "0" if player == "X" else "X"
else:
    printBoard()
    print("It's a draw!")