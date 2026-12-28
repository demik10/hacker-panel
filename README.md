# hacker-panel

![C++](https://img.shields.io/badge/C++-17-blue.svg)
![Platform](https://img.shields.io/badge/platform-Windows%20%7C%20Linux-lightgrey)
![License](https://img.shields.io/badge/license-MIT-green)

A hacker-style terminal panel written in C++.  
Fake hacking commands with colorful output, progress bars, and staged sequences.

> **Note:** This is a joke/educational project. Nothing here does any real hacking — it's just `cout` and `Sleep`.

---

## Features

- Fullscreen console with ANSI colors
- 30+ fake hacking commands
- Progress bars and typing animation
- Username prompt with "Welcome back, [name]!"
- Cross-platform: works on Windows and Linux

---

## Commands

| Command | Description |
|---------|-------------|
| `help` | Show all commands |
| `scan` | Scan local network |
| `hack` | Run hack sequence |
| `wifi` | Scan wireless networks |
| `trace` | Trace route to target |
| `ping` | Ping target |
| `whois` | WHOIS lookup |
| `crack` | Crack password |
| `sniff` | Sniff packets |
| `ddos` | Simulate DDoS |
| `nmap` | Nmap scan |
| `exploit` | Exploit target |
| `keylogger` | Keylogger simulation |
| `reboot` | Fake reboot |
| `traceroute` | Full route trace |
| `dns` | DNS enumeration |
| `subdomain` | Subdomain scan |
| `banner` | Grab service banners |
| `sqli` | SQL injection |
| `xss` | XSS injection |
| `shell` | Reverse shell |
| `privesc` | Privilege escalation |
| `osint` | Social engineering intel |
| `phishing` | Phishing campaign |
| `hash` | Hash cracking |
| `rsa` | RSA key recovery |
| `knock` | Port knocking |
| `wipe` | Wipe forensic traces |
| `fw` | Firewall bypass |
| `clear` | Clear screen |
| `exit` | Exit terminal |

---

## Build (Windows)

Requires MinGW-w64 (or MSYS2):

```bash
g++ hacker.cpp -o hacker.exe -pthread
./hacker.exe
```

## Build (Linux)

```bash
g++ hacker.cpp -o hacker -pthread
./hacker
```

## Screenshot

<img width="1920" height="1080" alt="изображение" src="https://github.com/user-attachments/assets/a3f1f64e-a548-4ed0-bc3b-7a23988052ee" />

## VirusTotal

If you upload `hacker.exe` to VirusTotal, a couple of vendors may flag it (e.g. `Exploit/EquationDrug.c` or `Malicious`).  
This is a **false positive**.

Why it happens:
- The binary uses WinAPI calls to control the console (fullscreen, scrollbar, cursor).
- It contains fake "hacker" strings like `keylogger`, `CVE-2024-0001`, `DDoS`, `exploit`.
- The filename itself is `hacker.exe`.

VirusTotal's own "Code insights" even says:
> "The sample is a benign 'Hollywood-style' hacker simulator / toy terminal. ... these commands perform no real network communication or system exploitation."

You can check the source (`hacker.cpp`) or build it yourself with MinGW-w64.

<img width="1920" height="1080" alt="изображение" src="https://github.com/user-attachments/assets/2d7b6ea0-c042-40b1-862b-55a647234f4e" />
