import random
import copy


goal_state = [[1,2,3],
              [4,5,6],
              [7,8,0]] 

def generate_random_puzzle():
    while True:
        lst = list(range(9))
        random.shuffle(lst)
        puzzle = [lst[:3], lst[3:6], lst[6:]]

        if is_solvable(lst):
            return puzzle

def is_solvable(puzzle_flat):
    inv_count = 0
    for i in range(8):
        for j in range(i+1, 9):
            if puzzle_flat[i] != 0 and puzzle_flat[j] != 0 and puzzle_flat[i] > puzzle_flat[j]:
                inv_count += 1
    return inv_count % 2 == 0

def misplaced_tiles(state):
    count = 0
    for i in range(3):
        for j in range(3):
            if state[i][j] != 0 and state[i][j] != goal_state[i][j]:
                count += 1
    return count

def manhattan_distance(state):
    distance = 0
    for i in range(3):
        for j in range(3):
            value = state[i][j]
            if value != 0:
                goal_x = (value - 1) // 3
                goal_y = (value - 1) % 3
                distance += abs(i - goal_x) + abs(j - goal_y)
    return distance


def get_neighbors(state):
    neighbors = []
    x, y = [(i, j) for i in range(3) for j in range(3) if state[i][j] == 0][0]

    moves = [(0,1), (0,-1), (1,0), (-1,0)] 

    for dx, dy in moves:
        new_x, new_y = x + dx, y + dy

        if 0 <= new_x < 3 and 0 <= new_y < 3:
            new_state = copy.deepcopy(state)
            new_state[x][y], new_state[new_x][new_y] = new_state[new_x][new_y], new_state[x][y]
            neighbors.append(new_state)

    return neighbors

def hill_climbing(start, heuristic="manhattan"):
    current = start
    
    if heuristic == "manhattan":
        h = manhattan_distance
    else:
        h = misplaced_tiles

    current_h = h(current)

    while True:
        neighbors = get_neighbors(current)
        better_state_found = False

        for state in neighbors:
            new_h = h(state)
            if new_h < current_h:  
                current = state
                current_h = new_h
                better_state_found = True
                break  

        if not better_state_found:
            break  

    return current, current_h

def print_state(state):
    for row in state:
        print(row)
    print()


if __name__ == "__main__":
    start = generate_random_puzzle()
    print("Initial State:")
    print_state(start)

    final_state, final_h = hill_climbing(start, heuristic="manhattan")

    print("Final State (Hill Climbing Result):")
    print_state(final_state)

    print("Heuristic Value:", final_h)

    if final_state == goal_state:
        print("Goal reached!")
    else:
        print("Stuck in a local optimum.")
