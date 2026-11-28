/*
 * XREFs of IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C00320EC
 * Callers:
 *     IppFindNextHopForOnLinkDest @ 0x1C0031FDC (IppFindNextHopForOnLinkDest.c)
 *     IppFindOrCreateNeighborWithoutType @ 0x1C009C4A0 (IppFindOrCreateNeighborWithoutType.c)
 * Callees:
 *     IppFindOrCreateNeighborAtDpc @ 0x1C0034CF8 (IppFindOrCreateNeighborAtDpc.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C003646C (IppUpdateAddressTypeUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C003D048 (RtlAcquireReadLockAtDpcLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppFindOrCreateNeighborWithoutTypeAtDpc(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int updated; // eax

  updated = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 168LL))(a3);
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == Ipv4Global && updated == 1 )
  {
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 392));
    updated = IppUpdateAddressTypeUnderLock(a1, a3, 1LL);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  }
  return IppFindOrCreateNeighborAtDpc(a1, a2, a3, updated);
}
