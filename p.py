# # Define a function for low-pass, high-pass, and band-pass filters
# import matplotlib as plt
# import numpy as np
# def low_pass_filter(f, fc):
#     return 1 / (1 + (f / fc)**2)

# def high_pass_filter(f, fc):
#     return (f / fc)**2 / (1 + (f / fc)**2)

# def band_pass_filter(f, f_low, f_high):
#     return low_pass_filter(f, f_high) * high_pass_filter(f, f_low)

# # Frequency range for the graph (logarithmic scale)
# frequencies = np.logspace(0, 4, 1000)  # 1 Hz to 10,000 Hz

# # Define cutoff frequencies
# fc_low = 100  # Low cutoff for high-pass and band-pass
# fc_high = 1000  # High cutoff for low-pass and band-pass

# # Calculate the frequency response for each filter type
# lpf_response = low_pass_filter(frequencies, fc_high)
# hpf_response = high_pass_filter(frequencies, fc_low)
# bpf_response = band_pass_filter(frequencies, fc_low, fc_high)

# # Plotting the filter responses
# plt.figure(figsize=(12, 8))

# # Plot Low-pass filter response
# plt.plot(frequencies, lpf_response, label='Low-pass Filter', color='blue')

# # Plot High-pass filter response
# plt.plot(frequencies, hpf_response, label='High-pass Filter', color='green')

# # Plot Band-pass filter response
# plt.plot(frequencies, bpf_response, label='Band-pass Filter', color='red')

# # Set up plot properties
# plt.xscale('log')
# plt.title('Frequency Response of Low-pass, High-pass, and Band-pass Filters')
# plt.xlabel('Frequency (Hz)')
# plt.ylabel('Magnitude (Normalized)')
# plt.grid(True)
# plt.legend()
# plt.show()
import numpy as np

# Simulate tossing 1000 coins: 0 represents tails, 1 represents heads
coin_tosses = np.random.randint(2, size=1000)

# Count heads and tails
heads = np.sum(coin_tosses)
tails = 1000 - heads

heads, tails
