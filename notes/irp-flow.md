# IRP Flow (Notes)

## Major functions (common)

| MJ | Handler role |
|----|----------------|
| `IRP_MJ_CREATE` | Handle open |
| `IRP_MJ_CLOSE` | Handle close |
| `IRP_MJ_DEVICE_CONTROL` | IOCTL dispatch |
| `IRP_MJ_READ` / `WRITE` | Buffered I/O |

## Dispatch path

```
DeviceIoControl (UM)
  -> ntdll!NtDeviceIoControlFile
  -> IopXxx (kernel)
  -> IRP allocated
  -> DriverObject->MajorFunction[IRP_MJ_DEVICE_CONTROL](Dev, Irp)
  -> IoCompleteRequest
```

## Research hooks

- **ETW** — kernel providers (build-dependent)
- **Driver object** — dump `MajorFunction` table in WinDbg
- **IRP struct** — `IoStackLocation` holds IOCTL code + buffers

## Cheat-relevant observation

Fixed opcode + fixed size + high frequency = behavioral fingerprint without signatures.
