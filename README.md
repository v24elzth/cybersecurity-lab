# Cybersecurity Labs: Cuckoo Sandbox & AFL++ Fuzzing

Sanitized write-up from a university cybersecurity lab covering dynamic malware analysis and coverage-guided fuzzing. No raw malware binaries, archives, or memory dumps are stored in this repository.

## 1. Dynamic Malware Analysis — Cuckoo Sandbox
- **Target sample:** *AgentTesla* variant referenced from MalwareBazaar (for academic analysis only).
- **Setup:** Dual-VM lab (Ubuntu host running Cuckoo + Windows 10 guest via Host-Only/NAT routing).
- **Key findings:** Threat score `2.6/10` (affected by anti-analysis/evasion checks), `PAGE_EXECUTE_READWRITE` memory allocations, high `.text` entropy (`7.75`), and suspicious outbound/IP activity (`52.123.252.25`).
- **Mitigation notes:** Longer/hardened sandbox runs, cross-checking, static unpacking/analysis, and network/hash blocking.

## 2. Coverage-Guided Fuzzing — AFL / AFL++
- **Target:** `logger.c` (intentionally vulnerable to **CWE-134 Format String Vulnerability** via `printf(buffer)`).
- **Results:** ~21m 11s run, `3.86M` executions, `1` unique crash (`100%` stability).
- **Fix:** Use explicit format specifiers (`printf("%s", buffer)`) or safer output functions (`fputs`/`puts`), plus compiler warnings (`-Wformat-security`).

## Repository Structure
- `README.md` — Summary of both lab exercises.
- `afl-logger/logger.c` — Sample C program used for fuzzing.
- `reports/` — Optional sanitized team report PDF (no raw samples or dumps).
