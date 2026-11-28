/*
 * XREFs of PciProgramMemoryArbiter @ 0x1C004DFC4
 * Callers:
 *     PciBus_Start @ 0x1C004DCA0 (PciBus_Start.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C005EB10 (PciMemoryArbiter_ReinitializeArbiter.c)
 * Callees:
 *     PciInitializeMemoryOrderingLists @ 0x1C004E058 (PciInitializeMemoryOrderingLists.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C004E114 (ArbAddMmConfigRangeAsBootReserved.c)
 *     PciRangeListFromResourceList @ 0x1C004E4C8 (PciRangeListFromResourceList.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1C00505F4 (ArbAddInaccessibleAllocationRange.c)
 */

__int64 __fastcall PciProgramMemoryArbiter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        struct _RTL_RANGE_LIST *a5)
{
  __int64 result; // rax

  result = PciRangeListFromResourceList(a1, a2, a3, a4, a5);
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 144) || (result = ArbAddInaccessibleAllocationRange(a2, a5), (int)result >= 0) )
    {
      result = ArbAddMmConfigRangeAsBootReserved(a2, a5);
      if ( (int)result >= 0 )
        return PciInitializeMemoryOrderingLists(a2, a3, a4);
    }
  }
  return result;
}
