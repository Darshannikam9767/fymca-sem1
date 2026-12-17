from collections import deque

def solve8Puzzle(start, goal):
    # Wrap (start, []) in parentheses so it is a single tuple inside the list
    queue = deque([(start, [])])
    visited = {start}
    moves = {
        0: [1, 3], 1: [0, 2, 4], 2: [1, 5],
        3: [0, 4, 6], 4: [1, 3, 5, 7], 5: [2, 4, 8],
        6: [3, 7], 7: [4, 6, 8], 8: [5, 7]
    }
    
    while queue:
        state, path = queue.popleft()
        if state == goal:
            return path + [state]
        
        zero = state.index(0)
        for m in moves[zero]:
            lst = list(state)
            lst[zero], lst[m] = lst[m], lst[zero]
            nxt = tuple(lst)
            
            if nxt not in visited:
                visited.add(nxt)
                queue.append((nxt, path + [state]))
    return [] # Good practice to return an empty list if unsolvable

start = (1, 2, 3, 4, 0, 5, 7, 8, 6)
goal = (1, 2, 3, 4, 5, 6, 7, 8, 0)

for step in solve8Puzzle(start, goal):
    print(step[:3], "\n", step[3:6], "\n", step[6:], "\n")