# simple userland rootkit

- hooks into `getpwnam()` to acess shell (reverse/bind).

- Works in assumption that the victim is running SSH (else you wont get a shell).




## Disclaimer


- This project is for EDUCATIONAL PURPOSES only, dont get any funny ideas.
- The author of the project wont be responsible for any evil usage of the software.
- Please understand the ideas being presented here and use at your own risk


### Usage

- make sure to change the `REV_HOST` variable to the IP address of your attacker box.
