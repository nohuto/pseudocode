/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C0149D48
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C014A7F4 (EQoSGetQoSProfileFlowHandle.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C014C22C (WfpAllocFromNPagedLookasideList.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01BB8F0 (SegLibCreateMultiNbNblClone.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1C01BC924 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01BD3A0 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibPvtLsoDeferredFixHeaders @ 0x1C01BD7F8 (SegLibPvtLsoDeferredFixHeaders.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01BEEC0 (SegLibCreateMultiNbNblUsoClone.c)
 *     SegLibPvtUsoDeferredFixHeaders @ 0x1C01BFC2C (SegLibPvtUsoDeferredFixHeaders.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C022C7C0 (EQoSAllocateHkeUrlSearch.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

PVOID __stdcall ExAllocateFromNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside)
{
  PVOID result; // rax

  ++Lookaside->L.TotalAllocates;
  result = ExpInterlockedPopEntrySList(&Lookaside->L.ListHead);
  if ( !result )
  {
    ++Lookaside->L.AllocateMisses;
    return (PVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))Lookaside->L.AllocateEx)(
                    (unsigned int)Lookaside->L.Type,
                    Lookaside->L.Size,
                    Lookaside->L.Tag);
  }
  return result;
}
