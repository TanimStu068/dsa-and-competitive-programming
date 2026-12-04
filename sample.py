# Goal state
GOAL = [
    [1, 2, 3],
    [4, 5, 6],
    [7, 8, 0]
]

# Calculate heuristic: number of misplaced tiles
def heuristic(state):
    count = 0
    for i in range(3):
        for j in range(3):
            if state[i][j] != 0 and state[i][j] != GOAL[i][j]:
                count += 1
    return count


# Find position of empty tile (0)
def find_blank(state):
    for i in range(3):
        for j in range(3):
            if state[i][j] == 0:
                return i, j


# Generate neighboring states
def get_neighbors(state):
    neighbors = []
    x, y = find_blank(state)
    moves = [(-1,0), (1,0), (0,-1), (0,1)]

    for dx, dy in moves:
        nx, ny = x + dx, y + dy
        if 0 <= nx < 3 and 0 <= ny < 3:
            new_state = [row[:] for row in state]
            new_state[x][y], new_state[nx][ny] = new_state[nx][ny], new_state[x][y]
            neighbors.append(new_state)

    return neighbors


# Hill Climbing Algorithm
def hill_climbing(start):
    current = start
    current_h = heuristic(current)

    while True:
        neighbors = get_neighbors(current)
        best = current
        best_h = current_h

        for n in neighbors:
            h = heuristic(n)
            if h < best_h:
                best = n
                best_h = h

        if best_h >= current_h:
            return current

        current = best
        current_h = best_h


# Print puzzle
def print_puzzle(state):
    for row in state:
        print(row)
    print()


# ----------- Example -----------

start_state = [
    [1, 2, 3],
    [4, 0, 6],
    [7, 5, 8]
]

print("Initial State:")
print_puzzle(start_state)

result = hill_climbing(start_state)

print("Final State:")
print_puzzle(result)
print("Heuristic:", heuristic(result))
