# Hydrostatic Pressure Calculator

Enter liquid density in kg/m³ (greater than 0, at most 100000) and depth in m (0–100000). Compute gauge pressure using p = rho*g*h with g = 9.81 m/s². Assumes uniform density and gravity; not an engineering design tool.

## Build and run

```sh
g++ -std=c++17 -Wall -Wextra -Werror -pedantic main.cpp -o pressure
printf '%s\n' '1000 2' | ./pressure
```

Expected output:

```text
Gauge pressure: 19620.00 Pa
```

Original beginner console practice program.
