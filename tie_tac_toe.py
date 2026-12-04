import numpy as np
import random

class TicTacToe:
    def __init__(self):
        self.reset()

    def reset(self):
        self.board = np.zeros(9, dtype=int)  # 0-empty, 1-X, 2-O
        self.done = False
        self.winner = None
        return self.board.copy()

    def available_actions(self):
        return [i for i, x in enumerate(self.board) if x == 0]

    def step(self, action, player):
        if self.board[action] != 0 or self.done:
            raise ValueError("Invalid move!")
        self.board[action] = player
        self.check_game_over(player)
        reward = 0
        if self.done:
            if self.winner == 1: reward = 1
            elif self.winner == 2: reward = -1
            else: reward = 0
        return self.board.copy(), reward, self.done

    def check_game_over(self, player):
        b = self.board.reshape(3,3)
        lines = np.vstack([b, b.T, np.array([b.diagonal(), np.fliplr(b).diagonal()])])
        if any(np.all(line == player) for line in lines):
            self.done = True
            self.winner = player
        elif not 0 in self.board:
            self.done = True
            self.winner = 0  # Draw

# Q-learning agent
class QLearningAgent:
    def __init__(self, lr=0.1, gamma=0.9, epsilon=0.1):
        self.q_table = {}  # key=state tuple, value=array of 9 actions
        self.lr = lr
        self.gamma = gamma
        self.epsilon = epsilon

    def get_q(self, state):
        state_key = tuple(state)
        if state_key not in self.q_table:
            self.q_table[state_key] = np.zeros(9)
        return self.q_table[state_key]

    def choose_action(self, state, available_actions):
        if random.random() < self.epsilon:
            return random.choice(available_actions)
        q = self.get_q(state)
        q_masked = np.full_like(q, -np.inf)
        q_masked[available_actions] = q[available_actions]
        return int(np.argmax(q_masked))

    def learn(self, state, action, reward, next_state, done, available_actions_next):
        q = self.get_q(state)[action]
        q_next_max = 0 if done else max(self.get_q(next_state)[available_actions_next])
        self.q_table[tuple(state)][action] += self.lr * (reward + self.gamma*q_next_max - q)

# Training loop
env = TicTacToe()
agent = QLearningAgent()
episodes = 20000

for ep in range(episodes):
    state = env.reset()
    done = False
    player = 1
    while not done:
        actions = env.available_actions()
        action = agent.choose_action(state, actions)
        next_state, reward, done = env.step(action, player)
        next_actions = env.available_actions()
        agent.learn(state, action, reward, next_state, done, next_actions)
        state = next_state
        player = 2 if player == 1 else 1

print("Training completed!")

# Human vs AI
state = env.reset()
done = False
player = 1  # 1=human, 2=AI

while not done:
    if player == 1:
        print("\nCurrent board:")
        b = state.reshape(3,3)
        print(b)
        move = int(input("Your move (0-8): "))
    else:
        actions = env.available_actions()
        move = agent.choose_action(state, actions)
        print(f"AI chose: {move}")

    state, reward, done = env.step(move, player)
    player = 2 if player == 1 else 1

print("\nGame over!")
print("Final board:")
print(state.reshape(3,3))
if env.winner == 1:
    print("You win!")
elif env.winner == 2:
    print("AI wins!")
else:
    print("It's a draw!")
