# Physical Memory Access (Conceptual)

## Virtual → Physical (simplified)

1. Read target CR3 (directory table base)
2. Walk PML4 → PDPT → PD → PT
3. Resolve PFN + page offset
4. Read physical via `MmMapIoSpace` (kernel) or device DMA

## Why cheats care

- Bypass usermode API hooks on `ReadProcessMemory`
- Kernel path without calling monitored exports (when combined with driver)

## Why DMA is different

- No kernel code on hot path — external device reads RAM
- IOMMU is the control point, not hooks

## Lab safety

- Never target live protected processes in public tooling
- Use synthetic targets in isolated VMs

## Snippet reference

`snippets/phys-read-pseudocode.c`
