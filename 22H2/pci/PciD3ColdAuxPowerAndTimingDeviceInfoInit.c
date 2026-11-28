/*
 * XREFs of PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x1C0001B20
 * Callers:
 *     PciProcessNewDevice @ 0x1C0045380 (PciProcessNewDevice.c)
 * Callees:
 *     memset @ 0x1C0012340 (memset.c)
 */

__int64 __fastcall PciD3ColdAuxPowerAndTimingDeviceInfoInit(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax
  __int64 v4; // rcx

  v1 = (_QWORD *)(a1 + 1536);
  memset((void *)(a1 + 1536), 0, 0x48uLL);
  KeInitializeEvent((PRKEVENT)(a1 + 1552), SynchronizationEvent, 1u);
  result = *(_QWORD *)(a1 + 144);
  v1[1] = v1;
  *v1 = v1;
  *(_QWORD *)(a1 + 1576) = a1;
  while ( result )
  {
    v4 = *(_QWORD *)(result + 960);
    if ( v4 )
    {
      *(_QWORD *)(a1 + 1600) = v4;
      return result;
    }
    result = *(_QWORD *)(result + 104);
  }
  return result;
}
