# simple userland rootkit

<br>

## Disclaimer

<br>

- This project is for EDUCATIONAL PURPOSES only, dont get any funny ideas.
- The author of the project wont be responsible for any evil usage of the software.
- Please understand the ideas being presented here and use at your own risk

<br>
<br>

## What's this?

- __HIDES__ files, gives __BACKDOOR__.

- hooks into [`getpwnam()`](https://man.freebsd.org/cgi/man.cgi?query=getpwnam&sektion=3&format=html) to acess shell (reverse/bind).

- Works in assumption that the victim is running SSH (else you wont get a shell).

- hooks int [`readdir()`](https://man7.org/linux/man-pages/man3/readdir.3.html) to hide files having __`magic_san_`__ in thier name.

- also hides shared object files by readdir hook.

<br>
<br>
<br>


### Usage

- make sure to change the `REV_HOST` variable to the IP address of your attacker box.

- put the shared object file in the `/etc/ld.so.preload` instead of exporting `LD_PRELOAD` env each time.(delete it later!!)

- To just get the SHARED OBJECT file run:

```bash
make sneaky
```

- To get both hooks seperately for testing, run:

```bash
make all
```

<br>
<br>
<br>

### TODOS

- add port hiding in __netstat__

- also port hiding for lsof, ss


<br>
<br>
<br>

## about

this was just a fun prokect to understand how hooks work. How EDRs might be using such things to function. Next I will try to look into MICROSOFT DETOURS (maybe a small EDR coming up soon!).
