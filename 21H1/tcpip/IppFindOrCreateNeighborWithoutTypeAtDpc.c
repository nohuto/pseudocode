/*
 * XREFs of IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C006CAB4
 * Callers:
 *     IppFindNextHopForOnLinkDest @ 0x1C006C9A4 (IppFindNextHopForOnLinkDest.c)
 *     IppFindOrCreateNeighborWithoutType @ 0x1C0090E3C (IppFindOrCreateNeighborWithoutType.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002A388 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C006F2A4 (IppFindOrCreateNeighborAtDpc.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C006FD0C (IppUpdateAddressTypeUnderLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppFindOrCreateNeighborWithoutTypeAtDpc(volatile signed __int32 *a1, __int64 a2, __int64 a3)
{
  unsigned int updated; // eax

  updated = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 160LL))(a3);
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == Ipv4Global && updated == 1 )
  {
    RtlAcquireReadLockAtDpcLevel(a1 + 98);
    updated = IppUpdateAddressTypeUnderLock(a1, a3, 1LL);
    _InterlockedDecrement(a1 + 100);
  }
  return IppFindOrCreateNeighborAtDpc(a1, a2, a3, updated);
}
