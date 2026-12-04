import numpy as np
import matplotlib.pyplot as plt


A = 2  
f = 2  
sampling_rate = 100  
duration = 1  
t = np.linspace(0, duration, int(sampling_rate * duration), endpoint=False)  


original_signal = A * np.sign(np.sin(2 * np.pi * f * t))

# 1. Delay the signal by 0.2 seconds
delay_time = 0.2
t_delayed = t + delay_time
delayed_signal = A * np.sign(np.sin(2 * np.pi * f * t_delayed))

# 2. Advance the signal by 0.2 seconds
advance_time = 0.2
t_advanced = t - advance_time
advanced_signal = A * np.sign(np.sin(2 * np.pi * f * t_advanced))

# 3. Reflect the signal vertically
reflected_signal = -original_signal

# 4. Stretch the signal by a factor of 2 (time dilation)
t_stretched = t * 2
stretched_signal = A * np.sign(np.sin(2 * np))



