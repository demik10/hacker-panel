#include <iostream>
#include <string>
#include <vector>
#include <thread>
#include <chrono>
#include <cstdlib>
#include <ctime>
#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

// ANSI colors
const string GREEN = "\033[32m";
const string BRIGHT_GREEN = "\033[92m";
const string RED = "\033[31m";
const string CYAN = "\033[36m";
const string YELLOW = "\033[33m";
const string RESET = "\033[0m";
const string BOLD = "\033[1m";
const string CLEAR = "\033[2J\033[H";
string userName = "hacker";

// --- DEPENDENCIES ---
// --- DEPENDENCIES ---
// --- DEPENDENCIES ---

void typeText(const string& text, int delay = 30) {
    for (char c : text) {
        cout << c << flush;
        this_thread::sleep_for(chrono::milliseconds(delay));
    }
    cout << RESET << endl;
}

void progressBar(const string& label, int width = 30, int durationMs = 2000) {
    for (int i = 0; i <= width; ++i) {
        cout << "\r" << CYAN << label << RESET << " [";
        for (int j = 0; j < width; ++j) {
            if (j < i) cout << BRIGHT_GREEN << "#" << RESET;
            else cout << " ";
        }
        cout << "] " << (i * 100 / width) << "%" << flush;
        this_thread::sleep_for(chrono::milliseconds(durationMs / width));
    }
    cout << endl;
}

// --- SETTINGS ---
// --- SETTINGS ---
// --- SETTINGS ---

void hideMouseCursor() {
#ifdef _WIN32
    while (ShowCursor(FALSE) >= 0) {}
#endif
}

void disableScrollbar() {
#ifdef _WIN32
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_SCREEN_BUFFER_INFO info;
    GetConsoleScreenBufferInfo(hOut, &info);

    COORD window = info.dwMaximumWindowSize;

    SMALL_RECT rect = {0, 0, (SHORT)(window.X - 1), (SHORT)(window.Y - 1)};
    SetConsoleWindowInfo(hOut, TRUE, &rect);
    SetConsoleScreenBufferSize(hOut, window);
#endif
}

void setupFullscreenConsole() {
#ifdef _WIN32
    HWND hwnd = GetConsoleWindow();
    if (hwnd) {
        LONG_PTR exStyle = GetWindowLongPtr(hwnd, GWL_EXSTYLE);
        exStyle &= ~WS_EX_LAYERED;
        SetWindowLongPtr(hwnd, GWL_EXSTYLE, exStyle);

        SetWindowLongPtr(hwnd, GWL_STYLE, WS_POPUP | WS_VISIBLE);
        ShowWindow(hwnd, SW_MAXIMIZE);
    }
#endif
}

void askName() {
    cout << CYAN << "Enter your name: " << RESET;
    getline(cin, userName);
    if (userName.empty()) userName = "hacker";
    cout << BRIGHT_GREEN << "Welcome back, " << userName << "!" << RESET << endl;
}

// --- FUNCTIONS ---
// --- FUNCTIONS ---
// --- FUNCTIONS ---

void scanStages() {
    vector<string> stages = {
        "Probing local network...",
        "Resolving gateway 192.168.0.1...",
        "Sending ARP requests...",
        "Discovering hosts: 4 found",
        "MAC vendor lookup: TP-Link / Intel / Realtek",
        "Scanning ports 1-1024...",
        "Port 21 (FTP) closed",
        "Port 22 (SSH) open",
        "Port 23 (Telnet) closed",
        "Port 25 (SMTP) closed",
        "Port 53 (DNS) open",
        "Port 80 (HTTP) open",
        "Port 110 (POP3) closed",
        "Port 143 (IMAP) closed",
        "Port 443 (HTTPS) open",
        "Port 445 (SMB) closed",
        "Port 3306 (MySQL) closed",
        "Port 3389 (RDP) closed",
        "Port 8080 (HTTP-Proxy) open",
        "Fingerprinting services...",
        "Banner grabbing: SSH-2.0-OpenSSH_9.6",
        "Banner grabbing: nginx/1.24.0",
        "OS detection: Linux 6.x / Windows 11",
        "TTL analysis: 64 (Linux)",
        "Checking vulnerabilities...",
        "CVE-2024-0001: possible",
        "CVE-2023-1234: not found",
        "CVE-2022-5678: not found",
        "CVE-2021-9999: possible",
        "CVE-2020-1111: not found",
        "CVE-2019-2222: possible",
        "Checking default credentials...",
        "Admin panel: not exposed",
        "Checking SMB shares...",
        "SMB share: \\\\10.0.0.42\\share",
        "Checking web directories...",
        "Directory: /admin (403)",
        "Directory: /backup (200)",
        "Directory: /api (200)",
        "Checking SSL/TLS certificates...",
        "Certificate: self-signed (expired)",
        "Checking DNS records...",
        "A record: 10.0.0.42",
        "MX record: mail.target-local.net",
        "Checking whois...",
        "Registrar: HACKER CORP",
        "Checking GeoIP...",
        "Location: Local Network",
        "Scan complete. 4 active hosts."
    };

    for (const string& s : stages) {
        cout << CYAN << "[SCAN] " << RESET;
        typeText(s, 15);
        this_thread::sleep_for(chrono::milliseconds(90));
    }

    progressBar("Scanning ports", 30, 2000);
}

void hackStages() {
    vector<string> stages = {
        "Initializing exploit module...",
        "Loading kernel payload...",
        "Checking target reachability...",
        "Bypassing firewall... OK",
        "Disabling antivirus hooks...",
        "Evading IDS/IPS signatures...",
        "Injecting payload into target...",
        "Spawning reverse shell...",
        "Decrypting database... 100%",
        "Access granted.",
        "Escalating privileges...",
        "Dumping /etc/shadow...",
        "Establishing backdoor...",
        "Registering persistence key...",
        "Trace route: 192.168.0.1 -> 10.0.0.42",
        "Reading memory sectors...",
        "Dumping hashes...",
        "Cracking NTLM hashes...",
        "Spoofing MAC address...",
        "Signal intercepted.",
        "Exfiltrating files...",
        "Wiping logs...",
        "Clearing event viewer...",
        "Extracting credentials...",
        "Uploading payload... done",
        "Covering tracks...",
        "Disconnecting session...",
        "Target compromised.",
        "HACK COMPLETE."
    };

    for (const string& s : stages) {
        cout << BRIGHT_GREEN << "[HACK] " << RESET;
        typeText(s, 12);
        this_thread::sleep_for(chrono::milliseconds(80));
    }

    progressBar("Decrypting data", 30, 2200);
    progressBar("Uploading payload", 30, 1600);
}

void wifiScan() {
    cout << CYAN << "[WIFI] Scanning wireless networks..." << RESET << endl;
    this_thread::sleep_for(chrono::milliseconds(400));

    vector<string> networks = {
        "RT-WiFi-026B        | WPA2 | -45 dBm | CH 6",
        "RT-5WiFi-026B       | WPA3 | -53 dBm | CH 54",
        "Home_Network_5G     | WPA3 | -52 dBm | CH 36",
        "Guest_WiFi          | OPEN | -60 dBm | CH 11",
        "Neighbor_2.4G       | WPA2 | -70 dBm | CH 1",
        "FreeHotspot         | OPEN | -78 dBm | CH 6",
        "TP-Link_2.4G        | WPA2 | -65 dBm | CH 9",
        "MTS_Router_5G       | WPA3 | -58 dBm | CH 44",
        "DIRECT-00-HP        | WPA2 | -72 dBm | CH 3",
        "AndroidAP_1234      | WPA2 | -81 dBm | CH 11",
        "IoT_Device_Network  | WPA2 | -68 dBm | CH 7",
        "SmartHome_5G        | WPA3 | -60 dBm | CH 40",
        "Starbucks_WiFi      | OPEN | -85 dBm | CH 1",
        "Printer_Network     | WPA2 | -74 dBm | CH 4",
        "Camera_Stream       | WPA2 | -79 dBm | CH 8",
        "Guest_Network_2     | OPEN | -82 dBm | CH 12",
        "Work_Laptop_Hotspot | WPA2 | -66 dBm | CH 10",
        "Old_Router          | WEP  | -88 dBm | CH 2"
    };

    cout << GREEN << "SSID                | SEC  | SIGNAL  | CHANNEL" << RESET << endl;
    cout << GREEN << "------------------------------------------------" << RESET << endl;

    for (const string& n : networks) {
        cout << GREEN << n << RESET << endl;
        this_thread::sleep_for(chrono::milliseconds(150));
    }

    progressBar("Analyzing signals", 30, 1500);
}

void traceRoute() {
    cout << CYAN << "[TRACE] Tracing route to 10.0.0.42..." << RESET << endl;

    vector<string> hops = {
        "1   192.168.0.1      1 ms",
        "2   10.0.0.1         3 ms",
        "3   10.0.0.5         4 ms",
        "4   10.0.0.10        5 ms",
        "5   10.0.0.15        6 ms",
        "6   10.0.0.20        8 ms",
        "7   10.0.0.25        9 ms",
        "8   10.0.0.30       12 ms",
        "9   10.0.0.35       13 ms",
        "10  10.0.0.40       14 ms",
        "11  10.0.0.42       15 ms"
    };

    for (const string& h : hops) {
        cout << BRIGHT_GREEN << h << RESET << endl;
        this_thread::sleep_for(chrono::milliseconds(300));
    }

    cout << GREEN << "Trace complete. Target reachable." << RESET << endl;
}

void pingTarget() {
    cout << CYAN << "[PING] Pinging 10.0.0.42..." << RESET << endl;
    for (int i = 1; i <= 6; ++i) {
        cout << BRIGHT_GREEN << "64 bytes from 10.0.0.42: icmp_seq=" << i
             << " ttl=64 time=" << (i * 2) << " ms" << RESET << endl;
        this_thread::sleep_for(chrono::milliseconds(300));
    }
    cout << GREEN << "6 packets transmitted, 6 received, 0 packet loss" << RESET << endl;
}

void whoisLookup() {
    cout << CYAN << "[WHOIS] Looking up target domain..." << RESET << endl;
    vector<string> lines = {
        "Domain Name: TARGET-LOCAL.NET",
        "Registry Domain ID: 1234567890_DOMAIN_NET",
        "Registrar WHOIS Server: whois.hacker-corp.net",
        "Registrar URL: https://hacker-corp.net",
        "Updated Date: 2024-01-01T00:00:00Z",
        "Creation Date: 2020-01-01T00:00:00Z",
        "Registry Expiry Date: 2030-01-01T00:00:00Z",
        "Registrar: HACKER CORP",
        "Registrar IANA ID: 9999",
        "Domain Status: clientTransferProhibited",
        "Domain Status: clientUpdateProhibited",
        "Name Server: NS1.TARGET-LOCAL.NET",
        "Name Server: NS2.TARGET-LOCAL.NET",
        "DNSSEC: unsigned",
        "Registrant Organization: LOCAL NETWORK",
        "Registrant Country: RU",
        "Admin Email: admin@target-local.net",
        "Tech Email: tech@target-local.net"
    };
    for (const string& l : lines) {
        typeText(l, 12);
        this_thread::sleep_for(chrono::milliseconds(100));
    }
    progressBar("WHOIS lookup", 30, 1500);
}

void crackPassword() {
    cout << RED << "[CRACK] Starting dictionary attack..." << RESET << endl;
    vector<string> attempts = {
        "trying password...",
        "trying 123456...",
        "trying qwerty...",
        "trying admin...",
        "trying letmein...",
        "trying root...",
        "trying hacker...",
        "trying password123...",
        "trying 111111...",
        "trying 12345678...",
        "trying abc123...",
        "trying monkey...",
        "trying dragon...",
        "trying master...",
        "trying welcome...",
        "trying login...",
        "trying passw0rd...",
        "trying iloveyou...",
        "trying sunshine...",
        "trying princess...",
        "trying football...",
        "trying shadow...",
        "trying superman...",
        "trying batman...",
        "trying trustno1...",
        "trying qwerty123...",
        "trying admin123...",
        "trying root123..."
    };
    for (const string& a : attempts) {
        cout << YELLOW << "[*] " << RESET;
        typeText(a, 10);
        this_thread::sleep_for(chrono::milliseconds(120));
    }
    cout << BRIGHT_GREEN << "[+] Password found: ******" << RESET << endl;
    progressBar("Cracking", 30, 1800);
}

void sniffPackets() {
    cout << CYAN << "[SNIFF] Capturing packets on interface eth0..." << RESET << endl;
    vector<string> packets = {
        "TCP 192.168.0.5:443 -> 10.0.0.42:8080 [ACK]",
        "UDP 192.168.0.7:53 -> 8.8.8.8:53 [DNS]",
        "TCP 192.168.0.9:22 -> 10.0.0.42:2222 [SYN]",
        "ICMP 192.168.0.1 -> 10.0.0.42 [ECHO]",
        "TCP 192.168.0.12:80 -> 10.0.0.42:80 [FIN]",
        "TCP 192.168.0.15:443 -> 10.0.0.42:443 [ACK]",
        "UDP 192.168.0.18:67 -> 255.255.255.255:67 [DHCP]",
        "TCP 192.168.0.20:3306 -> 10.0.0.42:3306 [SYN]",
        "TCP 192.168.0.22:3389 -> 10.0.0.42:3389 [RST]",
        "UDP 192.168.0.25:123 -> 10.0.0.42:123 [NTP]",
        "TCP 192.168.0.28:8080 -> 10.0.0.42:80 [PSH]",
        "ICMP 192.168.0.30 -> 10.0.0.42 [UNREACHABLE]",
        "TCP 192.168.0.33:22 -> 10.0.0.42:22 [ACK]",
        "UDP 192.168.0.35:161 -> 10.0.0.42:161 [SNMP]",
        "TCP 192.168.0.38:445 -> 10.0.0.42:445 [SYN]"
    };
    for (const string& p : packets) {
        cout << BRIGHT_GREEN << p << RESET << endl;
        this_thread::sleep_for(chrono::milliseconds(200));
    }
    progressBar("Sniffing traffic", 30, 1600);
}

void ddosSim() {
    cout << RED << "[DDoS] Launching flood on 10.0.0.42..." << RESET << endl;
    vector<string> waves = {
        "Wave 1: SYN flood...",
        "Wave 2: UDP flood...",
        "Wave 3: HTTP flood...",
        "Wave 4: ICMP flood...",
        "Wave 5: Slowloris...",
        "Wave 6: DNS amplification...",
        "Wave 7: NTP amplification..."
    };
    for (const string& w : waves) {
        cout << YELLOW << "[*] " << RESET;
        typeText(w, 10);
        progressBar(w, 30, 900);
        this_thread::sleep_for(chrono::milliseconds(200));
    }
    cout << YELLOW << "[!] Target overwhelmed. Connection refused." << RESET << endl;
}

void nmapScan() {
    cout << CYAN << "[NMAP] Starting Nmap scan on 10.0.0.42..." << RESET << endl;
    vector<string> ports = {
        "PORT     STATE  SERVICE",
        "21/tcp   closed ftp",
        "22/tcp   open   ssh",
        "23/tcp   closed telnet",
        "25/tcp   closed smtp",
        "53/tcp   open   domain",
        "80/tcp   open   http",
        "110/tcp  closed pop3",
        "143/tcp  closed imap",
        "443/tcp  open   https",
        "445/tcp  closed microsoft-ds",
        "3306/tcp open   mysql",
        "3389/tcp closed rdp",
        "8080/tcp open   http-proxy",
        "8443/tcp open   https-alt",
        "9000/tcp closed cslistener"
    };
    for (const string& p : ports) {
        cout << BRIGHT_GREEN << p << RESET << endl;
        this_thread::sleep_for(chrono::milliseconds(180));
    }
    progressBar("Nmap scan", 30, 2000);
}

void exploitTarget() {
    cout << RED << "[EXPLOIT] Targeting CVE-2024-0001..." << RESET << endl;
    vector<string> steps = {
        "Checking vulnerability...",
        "Fingerprinting target service...",
        "Preparing payload...",
        "Encoding payload...",
        "Sending malformed request...",
        "Triggering buffer overflow...",
        "Bypassing ASLR...",
        "Bypassing DEP...",
        "Spawning shell...",
        "Shell obtained: root@10.0.0.42",
        "Stabilizing shell...",
        "Disabling history logging...",
        "Exploit successful."
    };
    for (const string& s : steps) {
        cout << YELLOW << "[*] " << RESET;
        typeText(s, 12);
        this_thread::sleep_for(chrono::milliseconds(120));
    }
    cout << BRIGHT_GREEN << "[+] Exploit successful." << RESET << endl;
}

void keyloggerSim() {
    cout << CYAN << "[KEYLOG] Capturing keystrokes..." << RESET << endl;
    vector<string> keys = {
        "user: admin",
        "password: password123",
        "email: admin@target-local.net",
        "token: eyJhbGciOiJIUzI1NiIsInR5cCI6IkpXVCJ9",
        "card: 4111-1111-1111-1111",
        "cvv: 123",
        "pin: 1234",
        "session: a1b2c3d4e5f6"
    };
    for (const string& k : keys) {
        cout << BRIGHT_GREEN << "[KEY] " << RESET;
        typeText(k, 15);
        this_thread::sleep_for(chrono::milliseconds(200));
    }
    cout << YELLOW << "[!] Captured: password123adminroot" << RESET << endl;
}

void fakeReboot() {
    cout << RED << "[REBOOT] System rebooting..." << RESET << endl;
    progressBar("Shutting down", 30, 2000);
    cout << CLEAR;
    cout << BRIGHT_GREEN << "Welcome back, " << userName << "!" << RESET << endl;
}

void showHelp() {
    cout << YELLOW << "Available commands:" << RESET << endl;
    cout << GREEN << "  help      - show this help" << RESET << endl;
    cout << GREEN << "  scan      - scan local network" << RESET << endl;
    cout << GREEN << "  hack      - run hack sequence" << RESET << endl;
    cout << GREEN << "  wifi      - scan wireless networks" << RESET << endl;
    cout << GREEN << "  trace     - trace route to target" << RESET << endl;
    cout << GREEN << "  ping      - ping target" << RESET << endl;
    cout << GREEN << "  whois     - whois lookup" << RESET << endl;
    cout << GREEN << "  crack     - crack password" << RESET << endl;
    cout << GREEN << "  sniff     - sniff packets" << RESET << endl;
    cout << GREEN << "  ddos      - DDoS" << RESET << endl;
    cout << GREEN << "  nmap      - nmap scan" << RESET << endl;
    cout << GREEN << "  exploit   - exploit target" << RESET << endl;
    cout << GREEN << "  keylogger - keylogger simulation" << RESET << endl;
    cout << GREEN << "  reboot    - reboot" << RESET << endl;
    cout << GREEN << "  clear     - clear screen" << RESET << endl;
    cout << GREEN << "  exit      - exit terminal" << RESET << endl;
}

// --- MAIN ---

int main() {
    setupFullscreenConsole();

    #ifdef _WIN32
        HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
        DWORD dwMode = 0;
        GetConsoleMode(hOut, &dwMode);
        dwMode |= ENABLE_VIRTUAL_TERMINAL_PROCESSING;
        SetConsoleMode(hOut, dwMode);
        SetConsoleOutputCP(CP_UTF8);

        disableScrollbar();
    #endif

    cout << CLEAR;
    askName();

    string cmd;
    while (true) {
        cout << CYAN << "root@hacker:~# " << RESET;
        getline(cin, cmd);

        if (cmd == "help") {
            showHelp();
        } else if (cmd == "scan") {
            cout << GREEN << "Scanning network..." << RESET << endl;
            scanStages();
        } else if (cmd == "hack") {
            cout << RED << "Target acquired. Starting sequence..." << RESET << endl;
            hackStages();
        } else if (cmd == "wifi") {
            wifiScan();
        } else if (cmd == "trace") {
            traceRoute();
        } else if (cmd == "ping") {
            pingTarget();
        } else if (cmd == "whois") {
            whoisLookup();
        } else if (cmd == "crack") {
            crackPassword();
        } else if (cmd == "sniff") {
            sniffPackets();
        } else if (cmd == "ddos") {
            ddosSim();
        } else if (cmd == "nmap") {
            nmapScan();
        } else if (cmd == "exploit") {
            exploitTarget();
        } else if (cmd == "keylogger") {
            keyloggerSim();
        } else if (cmd == "reboot") {
            fakeReboot();
        } else if (cmd == "clear") {
            cout << CLEAR;
        } else if (cmd == "exit") {
            break;
        } else {
            cout << RED << "Unknown command: " << cmd << RESET << endl;
        }
    }

    return 0;
}