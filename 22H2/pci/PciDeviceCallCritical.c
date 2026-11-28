/*
 * XREFs of PciDeviceCallCritical @ 0x1C0005B3C
 * Callers:
 *     PciPowerUpDevice @ 0x1C0002344 (PciPowerUpDevice.c)
 *     PciFpbPdoCommitResourceDescriptor @ 0x1C001E510 (PciFpbPdoCommitResourceDescriptor.c)
 *     PciDeviceStartWorker @ 0x1C0040E20 (PciDeviceStartWorker.c)
 *     PciProcessNewDevice @ 0x1C0045380 (PciProcessNewDevice.c)
 *     ExpressPortExitLinkQuiescentMode @ 0x1C00619E0 (ExpressPortExitLinkQuiescentMode.c)
 *     PciReadRomImage @ 0x1C0068934 (PciReadRomImage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciDeviceCallCritical(
        ULONG_PTR a1,
        unsigned int (__fastcall *a2)(ULONG_PTR, ULONG_PTR),
        ULONG_PTR a3)
{
  __int64 v3; // rbx
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 v7; // rcx
  ULONG_PTR Context[4]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h]
  char v10; // [rsp+60h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 1400);
  Context[0] = 0LL;
  v4 = v3 & 4;
  v9 = 0LL;
  if ( (*(_QWORD *)(a1 + 1424) & 0x2000000000LL) != 0 || v4 )
  {
    Context[1] = (ULONG_PTR)a2;
    Context[0] = 0x100000001LL;
    Context[2] = a1;
    Context[3] = a3;
    v10 = 0;
    if ( v4 )
    {
      KdAcquireDebuggerLock(&v10);
      KdPowerTransitionEx(2147483652LL, 0LL);
    }
    KeIpiGenericCall(PciExecuteCriticalSystemRoutine, (ULONG_PTR)Context);
    v5 = v9;
    if ( v4 )
    {
      KdPowerTransitionEx(2147483649LL, 0LL);
      LOBYTE(v7) = v10;
      KdReleaseDebuggerLock(v7);
    }
  }
  else
  {
    return a2(a1, a3);
  }
  return v5;
}
