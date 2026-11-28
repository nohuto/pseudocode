/*
 * XREFs of PciD3ColdAuxPowerAndTimingAggregationInfoInit @ 0x1C0026A78
 * Callers:
 *     PciAddDevice @ 0x1C0041850 (PciAddDevice.c)
 * Callees:
 *     memset @ 0x1C0013200 (memset.c)
 */

__int64 __fastcall PciD3ColdAuxPowerAndTimingAggregationInfoInit(__int64 a1)
{
  PVOID PoolWithTag; // rax
  _QWORD *v4; // rax

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x40uLL, 0x42696350u);
  *(_QWORD *)(a1 + 960) = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x40uLL);
  *(_QWORD *)(*(_QWORD *)(a1 + 960) + 24LL) = *(_QWORD *)(a1 + 264);
  ObfReferenceObject(*(PVOID *)(*(_QWORD *)(a1 + 960) + 24LL));
  KeInitializeEvent(*(PRKEVENT *)(a1 + 960), SynchronizationEvent, 1u);
  v4 = (_QWORD *)(*(_QWORD *)(a1 + 960) + 48LL);
  v4[1] = v4;
  *v4 = v4;
  *(_DWORD *)(*(_QWORD *)(a1 + 960) + 32LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 960) + 36LL) = 1238;
  *(_DWORD *)(*(_QWORD *)(a1 + 960) + 40LL) = 0;
  return 0LL;
}
