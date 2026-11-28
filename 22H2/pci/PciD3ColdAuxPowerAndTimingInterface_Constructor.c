/*
 * XREFs of PciD3ColdAuxPowerAndTimingInterface_Constructor @ 0x1C0068D50
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0012340 (memset.c)
 *     PciD3ColdAuxPowerAndTimingDeviceInfoLink @ 0x1C0025B4C (PciD3ColdAuxPowerAndTimingDeviceInfoLink.c)
 */

__int64 __fastcall PciD3ColdAuxPowerAndTimingInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        _DWORD *a5)
{
  size_t v5; // rdi
  unsigned int v7; // ebx

  v5 = a4;
  KeEnterCriticalRegion();
  v7 = 0;
  KeWaitForSingleObject((PVOID)(a1 + 1552), Executive, 0, 0, 0LL);
  if ( *(_QWORD *)(a1 + 1600) )
  {
    if ( (unsigned __int16)v5 >= 0x38u )
    {
      PciD3ColdAuxPowerAndTimingDeviceInfoLink(a1);
      memset(a5, 0, v5);
      *a5 = 65592;
      *((_QWORD *)a5 + 2) = PciD3ColdAuxPowerAndTimingInterface_Reference;
      *((_QWORD *)a5 + 3) = PciD3ColdAuxPowerAndTimingInterface_Dereference;
      *((_QWORD *)a5 + 4) = PciD3ColdAuxPowerAndTimingInterface_RequestCorePowerRail;
      *((_QWORD *)a5 + 1) = a1;
      if ( (*(_DWORD *)(a1 + 32) & 0xE0) == 0 )
      {
        *((_QWORD *)a5 + 5) = PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower;
        *((_QWORD *)a5 + 6) = PciD3ColdAuxPowerAndTimingInterface_RequestPerstDelay;
      }
    }
    else
    {
      v7 = -1073741789;
    }
  }
  else
  {
    v7 = -1073741637;
  }
  KeSetEvent((PRKEVENT)(a1 + 1552), 0, 0);
  KeLeaveCriticalRegion();
  return v7;
}
