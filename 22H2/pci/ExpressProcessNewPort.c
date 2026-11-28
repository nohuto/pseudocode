/*
 * XREFs of ExpressProcessNewPort @ 0x1C005213C
 * Callers:
 *     PciProcessNewDevice @ 0x1C0045380 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C000BEB0 (PciReadDeviceConfig.c)
 *     ExpressDestroyPort @ 0x1C0010C30 (ExpressDestroyPort.c)
 *     memset @ 0x1C0012340 (memset.c)
 *     ExpressProcessPortRegisters @ 0x1C00449C8 (ExpressProcessPortRegisters.c)
 *     ExpressProcessExtendedPortCapabilities @ 0x1C0052360 (ExpressProcessExtendedPortCapabilities.c)
 *     ExpressUpdatePortLineage @ 0x1C0052644 (ExpressUpdatePortLineage.c)
 *     ExpressValidateFabricTopology @ 0x1C00526F0 (ExpressValidateFabricTopology.c)
 *     ExpressAddIntegratedPortToRootComplex @ 0x1C0052B5C (ExpressAddIntegratedPortToRootComplex.c)
 */

__int64 __fastcall ExpressProcessNewPort(__int64 a1, __int64 a2, __int64 a3)
{
  PVOID PoolWithTag; // rax
  __int64 v7; // rdi
  unsigned __int16 v9; // dx
  int updated; // esi
  struct _KEVENT *v11; // rbx
  int v12; // r9d

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x750uLL, 0x42696350u);
  v7 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x750uLL);
  *(_QWORD *)(v7 + 8) = a1;
  *(_QWORD *)(a1 + 200) = v7;
  PciReadDeviceConfig(
    *(_QWORD *)(v7 + 8),
    (unsigned __int8 *)(v7 + 40),
    *(unsigned __int8 *)(*(_QWORD *)(v7 + 8) + 60LL) + 2,
    2u);
  v9 = *(_WORD *)(v7 + 40);
  if ( (v9 & 0xF) == 0 )
  {
    *(_DWORD *)(a1 + 1480) |= 1u;
    updated = -1073741668;
LABEL_5:
    v11 = *(struct _KEVENT **)(a1 + 144);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&v11[7], Executive, 0, 0, 0LL);
    ExpressDestroyPort((_QWORD *)v7);
    KeSetEvent(v11 + 7, 0, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)updated;
  }
  if ( (*(_QWORD *)(*(_QWORD *)(v7 + 8) + 1424LL) & 0x8000000000LL) != 0 )
  {
    v9 = v9 & 0xFFF0 | 2;
    *(_WORD *)(v7 + 40) = v9;
  }
  *(_DWORD *)v7 = (v9 >> 4) & 0xF;
  updated = ExpressValidateFabricTopology(v7);
  if ( updated < 0 && ((*(_DWORD *)(a1 + 1424) & 0x20000) == 0 || v12 != 4 && (unsigned int)(v12 - 9) > 1) )
  {
    *(_DWORD *)(a1 + 1480) |= 2u;
    goto LABEL_5;
  }
  updated = ExpressUpdatePortLineage(v7);
  if ( updated < 0 )
    goto LABEL_5;
  updated = ExpressProcessPortRegisters(v7);
  if ( updated < 0 )
    goto LABEL_5;
  if ( (*(_DWORD *)(a1 + 1400) & 0x10000LL) != 0 )
  {
    updated = ExpressProcessExtendedPortCapabilities(v7, a3);
    if ( updated < 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v7 + 8) + 1480LL) |= 4u;
      goto LABEL_5;
    }
  }
  if ( (unsigned int)(*(_DWORD *)v7 - 9) <= 1 )
    ExpressAddIntegratedPortToRootComplex(*(_QWORD *)(v7 + 16), v7);
  if ( a2 )
  {
    *(_OWORD *)(v7 + 392) = *(_OWORD *)(a2 + 712);
    *(_QWORD *)(v7 + 408) = *(_QWORD *)(a2 + 728);
  }
  return 0LL;
}
