/*
 * XREFs of PciFpbReleaseBusNumberRange @ 0x1C0063CF4
 * Callers:
 *     PciPreScanBus @ 0x1C004E478 (PciPreScanBus.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011630 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 *     PciFpbResourceDescriptorContainsRange @ 0x1C001F3B0 (PciFpbResourceDescriptorContainsRange.c)
 *     PciFpbDestroyResourceDescriptor @ 0x1C0063AE4 (PciFpbDestroyResourceDescriptor.c)
 *     PciFpbInitializeResourceDescriptor @ 0x1C0063C94 (PciFpbInitializeResourceDescriptor.c)
 *     PciFpbResourceDescriptorSetRange @ 0x1C0063FB4 (PciFpbResourceDescriptorSetRange.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C00643A0 (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbpCommitBusNumbers @ 0x1C00644A4 (PciFpbpCommitBusNumbers.c)
 */

__int64 __fastcall PciFpbReleaseBusNumberRange(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // r9
  unsigned int v7; // ebp
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v11[3]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v12; // [rsp+68h] [rbp-30h]

  v10 = 0LL;
  memset(v11, 0, sizeof(v11));
  v12 = 0LL;
  PciFpbInitializeResourceDescriptor(1, (__int64)v11);
  LOBYTE(v6) = 1;
  v7 = a2;
  PciFpbResourceDescriptorSetRange(v11, a2, a3, v6);
  v8 = *(_QWORD *)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v8 + 168), Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 8) + 64LL), Executive, 0, 0, 0LL);
  if ( (*(_DWORD *)(a1 + 192) & 2) == 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64 *))(a1 + 224))(*(_QWORD *)(a1 + 200), 1LL, &v10);
    if ( PciFpbResourceDescriptorContainsRange(v10, v7, a3) )
    {
      PciFpbpClearBusNumberDecodeUpstream(a1, v11, 0LL);
      PciFpbpCommitBusNumbers(*(_QWORD *)(a1 + 8));
    }
  }
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 64LL), 0, 0);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 168LL), 0, 0);
  KeLeaveCriticalRegion();
  return PciFpbDestroyResourceDescriptor(v11);
}
