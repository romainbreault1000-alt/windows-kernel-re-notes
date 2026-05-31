# Windows Kernel RE Notes

Deep-dive notes on Windows kernel internals for reverse engineering and driver research.

[![License: MIT](https://img.shields.io/badge/License-MIT-purple.svg)](LICENSE)

## Topics

| Path | Subject |
|------|---------|
| [notes/irp-flow.md](notes/irp-flow.md) | IRP lifecycle & major function table |
| [notes/ioctl-deep-dive.md](notes/ioctl-deep-dive.md) | CTL_CODE, buffering methods |
| [notes/callbacks.md](notes/callbacks.md) | ObRegisterCallbacks, process notify |
| [notes/physical-memory.md](notes/physical-memory.md) | CR3 walk, MmMapIoSpace concepts |
| [notes/spooler-path.md](notes/spooler-path.md) | Print driver load via spoolsv |

## Snippets

`snippets/` — sanitized C excerpts for study (not build-ready drivers).

## Related

- [kernel-ioctl-baseline](../kernel-ioctl-baseline)
- [dma-threat-model-lab](../dma-threat-model-lab)

## License

MIT
