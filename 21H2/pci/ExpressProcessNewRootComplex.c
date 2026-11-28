/*
 * XREFs of ExpressProcessNewRootComplex @ 0x1C0057A54
 * Callers:
 *     ExpressUpdatePortLineage @ 0x1C0054B18 (ExpressUpdatePortLineage.c)
 *     PciProcessNewRootBus @ 0x1C00577A0 (PciProcessNewRootBus.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressProcessNewRootComplex(__int64 a1)
{
  char *PoolWithTag; // rax
  char *v3; // rbx

  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x42696350u);
  v3 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  *(_OWORD *)PoolWithTag = 0LL;
  *((_OWORD *)PoolWithTag + 1) = 0LL;
  *((_OWORD *)PoolWithTag + 2) = 0LL;
  *((_QWORD *)PoolWithTag + 6) = 0LL;
  *(_QWORD *)PoolWithTag = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 16LL);
  KeInitializeEvent((PRKEVENT)(PoolWithTag + 32), SynchronizationEvent, 1u);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  *(_QWORD *)(*(_QWORD *)(a1 + 136) + 24LL) = v3;
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
