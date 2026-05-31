# IOCTL Deep Dive

## CTL_CODE macro

```c
#define CTL_CODE(DeviceType, Function, Method, Access) (                 \
    ((DeviceType) << 16) | ((Access) << 14) | ((Function) << 2) | (Method) \
)
```

## Buffering methods

| Method | Value | Kernel buffer |
|--------|-------|---------------|
| METHOD_BUFFERED | 0 | System copies in/out |
| METHOD_IN_DIRECT | 1 | MDL for input |
| METHOD_OUT_DIRECT | 2 | MDL for output |
| METHOD_NEITHER | 3 | User pointers — validate carefully |

## IRP fields (dispatch view)

```c
PIO_STACK_LOCATION sp = IoGetCurrentIrpStackLocation(Irp);
ULONG code = sp->Parameters.DeviceIoControl.IoControlCode;
PVOID buf  = Irp->AssociatedIrp.SystemBuffer; // METHOD_BUFFERED
ULONG in   = sp->Parameters.DeviceIoControl.InputBufferLength;
```

## Baseline features (for AC)

- `code`, `in`, `out` lengths
- Caller PID + image path
- Device name behind handle
- Rate + entropy over 30s windows

See [kernel-ioctl-baseline](https://github.com/YOUR_USER/kernel-ioctl-baseline) schema.
