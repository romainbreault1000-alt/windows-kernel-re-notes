/* Study pseudocode — NOT a complete driver */

NTSTATUS ReadViaPhysical(ULONG64 Cr3, ULONG64 Va, PVOID Out, SIZE_T Size) {
    ULONG64 Pa = VirtToPhys(Cr3, Va);
    if (!Pa) return STATUS_UNSUCCESSFUL;

    PHYSICAL_ADDRESS addr;
    addr.QuadPart = Pa;
    PVOID mapped = MmMapIoSpace(addr, Size, MmNonCached);
    if (!mapped) return STATUS_UNSUCCESSFUL;

    RtlCopyMemory(Out, mapped, Size);
    MmUnmapIoSpace(mapped, Size);
    return STATUS_SUCCESS;
}
