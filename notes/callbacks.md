# Kernel Callbacks (Notes)

## ObRegisterCallbacks

- Process / thread handle operations
- Pre & post op — strip desired access (e.g. `PROCESS_VM_READ`)
- Used by anti-cheat — also targeted by cheats (DKOM / callback removal research)

## PsSetCreateProcessNotifyRoutine

- Image load visibility
- Cheats may time execution before notify registration

## Detection angle

- Callback list integrity (PatchGuard context on x64)
- Unexpected NULL callbacks where vendor driver expected
- DKOM = research topic — document for defense, don't publish weapons

## Correlation

Pair callback events with:
- Driver load (`IoCreateDriver`)
- New symlink creation
- IOCTL baseline spike
