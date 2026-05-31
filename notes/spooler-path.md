# Spooler Load Path

1. User installs printer / driver package
2. Spooler service (`spoolsv.exe`) loads print OEM driver
3. Driver runs **SYSTEM** in spooler process context
4. `DriverEntry` same as other kernel drivers — `IoCreateDevice`, etc.

## Defender baseline

- Catalog of drivers loaded by spooler on golden image
- Alert on new `.sys` + new symlink
- IOCTL telemetry — see spooler-trust-boundary.md in kernel-ioctl-baseline

## Research cross-links

- CASE-004 (cheat-autopsy-index)
- PrinterDriverShowcase (portfolio site)
