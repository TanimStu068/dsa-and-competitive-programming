variables = [1, 2, 3, 4, 5, 6]

colors = ['Red', 'Green', 'Blue']

neighbors = {
    1: [2, 3, 4],
    2: [1, 6],
    3: [1, 4],
    4: [1, 3, 5, 6],
    5: [4, 6],
    6: [2, 4, 5]
}

def is_valid(var, color, assignment):
    for n in neighbors[var]:
        if n in assignment and assignment[n] == color:
            return False
    return True

def backtrack(assignment):
    if len(assignment) == len(variables):
        return assignment

    var = [v for v in variables if v not in assignment][0]

    for color in colors:
        if is_valid(var, color, assignment):
            assignment[var] = color

            result = backtrack(assignment)
            if result:
                return result

            del assignment[var]  

    return None

solution = backtrack({})
print("Solution:", solution)
