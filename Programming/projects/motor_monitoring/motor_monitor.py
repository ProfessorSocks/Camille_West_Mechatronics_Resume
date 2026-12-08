# Simulated motor temperature measurements (°C)
temperatures = [25, 40, 59, 60, 75, 80, 85, 90]

for temperature in temperatures:
  if temperature >= 80:
    print("Shutdown")
    break 
  elif temperature >= 60:
    print("reduced power")
  else:
    print("normal")