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
#else
    cout << CLEAR;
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

void tracerouteFull() {
    cout << CYAN << "[TRACEROUTE] Full route trace to 10.0.0.42..." << RESET << endl;
    vector<string> hops = {
        "traceroute to 10.0.0.42, 30 hops max, 60 byte packets",
        " 1  gateway (192.168.0.1)  1.112 ms",
        " 2  isp-core-1 (10.0.0.1)  3.456 ms",
        " 3  isp-core-2 (10.0.0.5)  4.001 ms",
        " 4  backbone-1 (10.0.0.10)  5.432 ms",
        " 5  backbone-2 (10.0.0.15)  6.789 ms",
        " 6  edge-1 (10.0.0.20)  8.123 ms",
        " 7  edge-2 (10.0.0.25)  9.345 ms",
        " 8  internal-1 (10.0.0.30)  12.001 ms",
        " 9  internal-2 (10.0.0.35)  13.456 ms",
        "10  internal-3 (10.0.0.38)  13.789 ms",
        "11  internal-4 (10.0.0.40)  14.001 ms",
        "12  target (10.0.0.42)  14.999 ms",
        "13  target-alt (10.0.0.43)  15.112 ms",
        "14  target-2 (10.0.0.44)  15.456 ms",
        "15  target-3 (10.0.0.45)  15.789 ms"
    };
    for (const string& h : hops) {
        cout << BRIGHT_GREEN << h << RESET << endl;
        this_thread::sleep_for(chrono::milliseconds(180));
    }
    progressBar("Hop discovery", 30, 1000);
    progressBar("ICMP probes", 30, 1000);
    progressBar("TTL analysis", 30, 1000);
    progressBar("Route mapping", 30, 1000);
    progressBar("Trace complete", 30, 1000);
}

void dnsEnum() {
    cout << CYAN << "[DNS] Enumerating DNS records..." << RESET << endl;
    vector<string> records = {
        "A       target-local.net -> 10.0.0.42",
        "AAAA    target-local.net -> fd00::42",
        "MX      mail.target-local.net",
        "NS      ns1.target-local.net",
        "NS      ns2.target-local.net",
        "TXT     v=spf1 include:_spf.target-local.net",
        "CNAME   www.target-local.net",
        "CNAME   api.target-local.net",
        "CNAME   dev.target-local.net",
        "CNAME   staging.target-local.net",
        "SOA     ns1.target-local.net",
        "SRV     _sip._tcp.target-local.net",
        "PTR     42.0.0.10.in-addr.arpa",
        "CAA     letsencrypt.org",
        "DMARC   v=DMARC1; p=quarantine",
        "DKIM    default._domainkey.target-local.net",
        "SPF     v=spf1 ip4:10.0.0.0/24 ~all"
    };
    for (const string& r : records) {
        cout << BRIGHT_GREEN << r << RESET << endl;
        this_thread::sleep_for(chrono::milliseconds(150));
    }
    progressBar("Query A", 30, 900);
    progressBar("Query AAAA", 30, 900);
    progressBar("Query MX", 30, 900);
    progressBar("Query TXT", 30, 900);
    progressBar("Query CNAME", 30, 900);
    progressBar("DNS enum done", 30, 900);
}

void subdomainScan() {
    cout << CYAN << "[SUBDOMAIN] Brute-forcing subdomains..." << RESET << endl;
    vector<string> subs = {
        "www.target-local.net      [200 OK]",
        "api.target-local.net      [200 OK]",
        "admin.target-local.net    [403 Forbidden]",
        "mail.target-local.net     [200 OK]",
        "ftp.target-local.net      [closed]",
        "dev.target-local.net      [200 OK]",
        "staging.target-local.net  [401 Unauthorized]",
        "test.target-local.net     [200 OK]",
        "vpn.target-local.net      [200 OK]",
        "git.target-local.net      [200 OK]",
        "ci.target-local.net       [403 Forbidden]",
        "db.target-local.net       [closed]",
        "cdn.target-local.net      [200 OK]",
        "backup.target-local.net   [200 OK]",
        "portal.target-local.net   [200 OK]",
        "auth.target-local.net     [200 OK]",
        "sso.target-local.net      [302 Found]",
        "static.target-local.net   [200 OK]",
        "img.target-local.net      [200 OK]",
        "beta.target-local.net     [401 Unauthorized]"
    };
    for (const string& s : subs) {
        cout << BRIGHT_GREEN << s << RESET << endl;
        this_thread::sleep_for(chrono::milliseconds(140));
    }
    progressBar("Wordlist load", 30, 900);
    progressBar("DNS brute-force", 30, 1000);
    progressBar("HTTP probes", 30, 1000);
    progressBar("Status check", 30, 900);
    progressBar("Subdomain scan done", 30, 900);
}

void bannerGrab() {
    cout << CYAN << "[BANNER] Grabbing service banners..." << RESET << endl;
    vector<string> banners = {
        "21/tcp  FTP vsFTPd 3.0.5",
        "22/tcp  SSH-2.0-OpenSSH_9.6p1 Ubuntu-3ubuntu13",
        "23/tcp  Telnet closed",
        "25/tcp  SMTP Postfix 3.6.4",
        "53/tcp  DNS BIND 9.18.24",
        "80/tcp  HTTP/1.1 200 OK Server: nginx/1.24.0",
        "110/tcp POP3 Dovecot 2.3.19",
        "143/tcp IMAP Dovecot 2.3.19",
        "443/tcp HTTP/1.1 200 OK Server: nginx/1.24.0",
        "445/tcp SMB closed",
        "3306/tcp MySQL 8.0.36-0ubuntu0.22.04.1",
        "3389/tcp RDP closed",
        "8080/tcp HTTP/1.1 200 OK Server: Apache/2.4.58",
        "8443/tcp HTTPS TLSv1.3 Certificate CN=target-local.net"
    };
    for (const string& b : banners) {
        cout << BRIGHT_GREEN << b << RESET << endl;
        this_thread::sleep_for(chrono::milliseconds(170));
    }
    progressBar("Port 22 probe", 30, 800);
    progressBar("Port 80 probe", 30, 800);
    progressBar("Port 443 probe", 30, 800);
    progressBar("Port 3306 probe", 30, 800);
    progressBar("Banner analysis", 30, 900);
    progressBar("Banner grab done", 30, 800);
}

void sqlInjection() {
    cout << RED << "[SQLI] Testing SQL injection points..." << RESET << endl;
    vector<string> steps = {
        "Testing parameter id=1...",
        "Response: normal",
        "Testing id=1'...",
        "Response: SQL syntax error",
        "Testing id=1' OR '1'='1...",
        "Response: login bypassed",
        "Testing UNION SELECT...",
        "Response: 5 columns found",
        "Testing ORDER BY 5...",
        "Response: valid",
        "Testing ORDER BY 6...",
        "Response: error",
        "Dumping database names...",
        "Database: target_db",
        "Dumping tables...",
        "Tables: users, sessions, logs, settings",
        "Dumping users...",
        "admin:$2y$10$...",
        "Dumping password hashes...",
        "4 hashes found",
        "Extracting emails...",
        "12 emails found",
        "Extracting tokens...",
        "3 tokens found",
        "Exploit complete."
    };
    for (const string& s : steps) {
        cout << YELLOW << "[*] " << RESET;
        typeText(s, 10);
        this_thread::sleep_for(chrono::milliseconds(80));
    }
    progressBar("Payload test", 30, 900);
    progressBar("Union select", 30, 900);
    progressBar("DB dump", 30, 1000);
    progressBar("Hash extract", 30, 900);
    progressBar("SQLi done", 30, 900);
}

void xssPayload() {
    cout << RED << "[XSS] Injecting XSS payload..." << RESET << endl;
    vector<string> steps = {
        "Testing <script>alert(1)</script>...",
        "Response: filtered",
        "Testing <img src=x onerror=alert(1)>...",
        "Response: accepted",
        "Testing <svg onload=alert(1)>...",
        "Response: accepted",
        "Testing document.cookie...",
        "Cookie captured: session=...",
        "Testing localStorage...",
        "Token captured: jwt=...",
        "Testing sessionStorage...",
        "Data captured: user=admin",
        "Testing DOM manipulation...",
        "DOM injected",
        "Testing keylogger payload...",
        "Keystrokes captured",
        "Testing redirect...",
        "Redirect to evil page",
        "Payload delivered.",
        "XSS confirmed."
    };
    for (const string& s : steps) {
        cout << YELLOW << "[*] " << RESET;
        typeText(s, 10);
        this_thread::sleep_for(chrono::milliseconds(90));
    }
    progressBar("Filter bypass", 30, 900);
    progressBar("Cookie steal", 30, 900);
    progressBar("Token steal", 30, 900);
    progressBar("DOM test", 30, 800);
    progressBar("XSS done", 30, 800);
}

void reverseShell() {
    cout << RED << "[SHELL] Establishing reverse shell..." << RESET << endl;
    vector<string> steps = {
        "Starting listener on 0.0.0.0:4444...",
        "Generating payload...",
        "Encoding payload (base64)...",
        "Delivering payload...",
        "Waiting for connection...",
        "Connection received from 10.0.0.42",
        "Upgrading shell to TTY...",
        "Shell stable.",
        "Checking privileges...",
        "Current user: www-data",
        "Enumerating system...",
        "OS: Ubuntu 22.04",
        "Kernel: 5.15.0",
        "Installing persistence...",
        "Cron job added",
        "SSH key added",
        "Welcome to root shell."
    };
    for (const string& s : steps) {
        cout << YELLOW << "[*] " << RESET;
        typeText(s, 10);
        this_thread::sleep_for(chrono::milliseconds(100));
    }
    progressBar("Listener", 30, 800);
    progressBar("Payload", 30, 800);
    progressBar("Delivery", 30, 900);
    progressBar("Shell upgrade", 30, 900);
    progressBar("Stabilize", 30, 800);
    progressBar("Shell ready", 30, 800);
}

void privilegeEscalation() {
    cout << RED << "[PRIVESC] Attempting privilege escalation..." << RESET << endl;
    vector<string> steps = {
        "Checking current user: www-data",
        "Listing SUID binaries...",
        "Found: /usr/bin/sudo, /usr/bin/passwd, /usr/bin/find",
        "Testing sudo -l...",
        "No password required for /bin/bash",
        "Checking kernel version...",
        "Kernel 5.15.0 vulnerable to Dirty Pipe",
        "Trying Dirty Pipe exploit...",
        "Compiling exploit...",
        "Running exploit...",
        "Escalating...",
        "Root shell obtained.",
        "UID=0(root) GID=0(root)",
        "Disabling SELinux...",
        "Removing AppArmor...",
        "Cleaning traces..."
    };
    for (const string& s : steps) {
        cout << YELLOW << "[*] " << RESET;
        typeText(s, 10);
        this_thread::sleep_for(chrono::milliseconds(95));
    }
    progressBar("SUID scan", 30, 800);
    progressBar("Sudo check", 30, 800);
    progressBar("Kernel check", 30, 800);
    progressBar("Exploit", 30, 1000);
    progressBar("Root check", 30, 800);
}

void socialEngineering() {
    cout << CYAN << "[OSINT] Gathering social engineering intel..." << RESET << endl;
    vector<string> lines = {
        "Target: admin@target-local.net",
        "Social profiles found: LinkedIn, GitHub, Telegram",
        "Leaked password: from breach 2023",
        "Email pattern: first.last@target-local.net",
        "Phone number: +7 *** *** ** **",
        "Favorite pet: likely used in passwords",
        "Recent vacation: disclosed on Instagram",
        "Company structure: 3 admins, 12 devs",
        "Open positions: DevOps Engineer",
        "Domain registered: 2020-01-01",
        "Registrar: HACKER CORP",
        "DNS records: 12 found",
        "SSL certificate: self-signed",
        "GitHub leaks: 2 repos found",
        "OSINT complete."
    };
    for (const string& l : lines) {
        typeText(l, 11);
        this_thread::sleep_for(chrono::milliseconds(95));
    }
    progressBar("Email recon", 30, 800);
    progressBar("Social recon", 30, 800);
    progressBar("Breach check", 30, 800);
    progressBar("Pattern build", 30, 800);
    progressBar("OSINT done", 30, 800);
}

void phishingSim() {
    cout << RED << "[PHISH] Generating phishing campaign..." << RESET << endl;
    vector<string> steps = {
        "Cloning login page...",
        "Cloned: https://target-local.net/login",
        "Generating tracking link...",
        "Link: http://target-local.net.auth-check.io",
        "Writing email template...",
        "Sending to 12 targets...",
        "Waiting for credentials...",
        "2 credentials captured.",
        "Sending follow-up...",
        "3 more clicks tracked",
        "Campaign complete."
    };
    for (const string& s : steps) {
        cout << YELLOW << "[*] " << RESET;
        typeText(s, 10);
        this_thread::sleep_for(chrono::milliseconds(100));
    }
    progressBar("Clone page", 30, 800);
    progressBar("Tracking link", 30, 800);
    progressBar("Mail template", 30, 800);
    progressBar("Send mails", 30, 1000);
    progressBar("Capture creds", 30, 900);
}

void hashCrack() {
    cout << RED << "[HASH] Cracking hashes..." << RESET << endl;
    vector<string> hashes = {
        "5f4dcc3b5aa765d61d8327deb882cf99 -> password",
        "e10adc3949ba59abbe56e057f20f883e -> 123456",
        "25d55ad283aa400af464c76d713c07ad -> 12345678",
        "21232f297a57a5a743894a0e4a801fc3 -> admin",
        "827ccb0eea8a706c4c34a16891f84e7b -> 12345",
        "5f4dcc3b5aa765d61d8327deb882cf99 -> password",
        "d8578edf8458ce06fbc5bb76a58c5ca4 -> qwerty",
        "482c811da5d5b4bc6d497ffa98491e38 -> password123"
    };
    for (const string& h : hashes) {
        cout << BRIGHT_GREEN << h << RESET << endl;
        this_thread::sleep_for(chrono::milliseconds(230));
    }
    progressBar("Load wordlist", 30, 800);
    progressBar("MD5 crack", 30, 900);
    progressBar("SHA1 crack", 30, 900);
    progressBar("NTLM crack", 30, 900);
    progressBar("Hash done", 30, 800);
}

void rsaCrack() {
    cout << RED << "[RSA] Attempting RSA key recovery..." << RESET << endl;
    vector<string> steps = {
        "Reading public key...",
        "Extracting modulus N and exponent e...",
        "Factoring N with Fermat method...",
        "Factors found: p, q",
        "Computing private exponent d...",
        "Reconstructing private key...",
        "Testing decryption...",
        "Private key recovered.",
        "RSA broken."
    };
    for (const string& s : steps) {
        cout << YELLOW << "[*] " << RESET;
        typeText(s, 10);
        this_thread::sleep_for(chrono::milliseconds(100));
    }
    progressBar("Extract key", 30, 800);
    progressBar("Factor N", 30, 1000);
    progressBar("Calc d", 30, 800);
    progressBar("Rebuild key", 30, 800);
    progressBar("Test decrypt", 30, 800);
    progressBar("RSA done", 30, 800);
}

void portKnock() {
    cout << CYAN << "[KNOCK] Sending port knock sequence..." << RESET << endl;
    vector<int> ports = {7000, 8000, 9000, 7000};
    for (int p : ports) {
        cout << BRIGHT_GREEN << "[KNOCK] Sending knock to port " << p << "..." << RESET << endl;
        this_thread::sleep_for(chrono::milliseconds(260));
    }
    cout << GREEN << "Port knocked. Hidden service opened on 1337." << RESET << endl;
    progressBar("Knock 7000", 30, 700);
    progressBar("Knock 8000", 30, 700);
    progressBar("Knock 9000", 30, 700);
    progressBar("Knock 7000", 30, 700);
    progressBar("Open service", 30, 700);
}

void logWipe() {
    cout << RED << "[WIPE] Wiping forensic traces..." << RESET << endl;
    vector<string> steps = {
        "Clearing /var/log/auth.log...",
        "Clearing /var/log/syslog...",
        "Clearing /var/log/kern.log...",
        "Clearing bash history...",
        "Clearing last log...",
        "Clearing wtmp...",
        "Clearing journald logs...",
        "Clearing cron logs...",
        "Clearing web server logs...",
        "Overwriting free disk space...",
        "Syncing disk...",
        "Traces wiped."
    };
    for (const string& s : steps) {
        cout << YELLOW << "[*] " << RESET;
        typeText(s, 10);
        this_thread::sleep_for(chrono::milliseconds(95));
    }
    progressBar("Auth logs", 30, 800);
    progressBar("Syslog", 30, 800);
    progressBar("History", 30, 800);
    progressBar("Journald", 30, 800);
    progressBar("Disk wipe", 30, 1000);
}

void firewallBypass() {
    cout << RED << "[FW] Bypassing firewall..." << RESET << endl;
    vector<string> steps = {
        "Fingerprinting firewall...",
        "Detected: iptables + fail2ban",
        "Testing fragmentation...",
        "Testing source routing...",
        "Testing decoy packets...",
        "Finding open port 443...",
        "Testing DNS tunneling...",
        "Testing ICMP tunneling...",
        "Tunneling traffic over HTTPS...",
        "Firewall bypassed."
    };
    for (const string& s : steps) {
        cout << YELLOW << "[*] " << RESET;
        typeText(s, 10);
        this_thread::sleep_for(chrono::milliseconds(100));
    }
    progressBar("Fingerprint", 30, 800);
    progressBar("Fragmentation", 30, 800);
    progressBar("Source route", 30, 800);
    progressBar("Decoys", 30, 800);
    progressBar("Tunnel", 30, 900);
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
    cout << GREEN << "  traceroute - full route trace" << RESET << endl;
    cout << GREEN << "  dns       - DNS enumeration" << RESET << endl;
    cout << GREEN << "  subdomain - subdomain scan" << RESET << endl;
    cout << GREEN << "  banner    - grab service banners" << RESET << endl;
    cout << GREEN << "  sqli      - SQL injection" << RESET << endl;
    cout << GREEN << "  xss       - XSS injection" << RESET << endl;
    cout << GREEN << "  shell     - reverse shell" << RESET << endl;
    cout << GREEN << "  privesc   - privilege escalation" << RESET << endl;
    cout << GREEN << "  osint     - social engineering intel" << RESET << endl;
    cout << GREEN << "  phishing  - phishing campaign" << RESET << endl;
    cout << GREEN << "  hash      - hash cracking" << RESET << endl;
    cout << GREEN << "  rsa       - RSA key recovery" << RESET << endl;
    cout << GREEN << "  knock     - port knocking" << RESET << endl;
    cout << GREEN << "  wipe      - wipe forensic traces" << RESET << endl;
    cout << GREEN << "  fw        - firewall bypass" << RESET << endl;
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
    #else
        setlocale(LC_ALL, "");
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
        } else if (cmd == "wifi") { wifiScan(); }
        else if (cmd == "trace") { traceRoute(); }
        else if (cmd == "ping") { pingTarget(); }
        else if (cmd == "whois") { whoisLookup(); }
        else if (cmd == "crack") { crackPassword(); }
        else if (cmd == "sniff") { sniffPackets(); }
        else if (cmd == "ddos") { ddosSim(); }
        else if (cmd == "nmap") { nmapScan(); }
        else if (cmd == "exploit") { exploitTarget(); }
        else if (cmd == "keylogger") { keyloggerSim(); }
        else if (cmd == "reboot") { fakeReboot(); }
        else if (cmd == "traceroute") { tracerouteFull(); }
        else if (cmd == "dns") { dnsEnum(); }
        else if (cmd == "subdomain") { subdomainScan(); }
        else if (cmd == "banner") { bannerGrab(); }
        else if (cmd == "sqli") { sqlInjection(); }
        else if (cmd == "xss") { xssPayload(); }
        else if (cmd == "shell") { reverseShell(); }
        else if (cmd == "privesc") { privilegeEscalation(); }
        else if (cmd == "osint") { socialEngineering(); }
        else if (cmd == "phishing") { phishingSim(); }
        else if (cmd == "hash") { hashCrack(); }
        else if (cmd == "rsa") { rsaCrack(); }
        else if (cmd == "knock") { portKnock(); }
        else if (cmd == "wipe") { logWipe(); }
        else if (cmd == "fw") { firewallBypass(); }
        else if (cmd == "clear") { cout << CLEAR;
        } else if (cmd == "exit") {
            break;
        } else {
            cout << RED << "Unknown command: " << cmd << RESET << endl;
        }
    }

    return 0;
}