/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C0149FC8
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C014AA58 (EQoSGetQoSProfileFlowHandle.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C014C630 (WfpAllocFromNPagedLookasideList.c)
 *     SegLibCreateMultiNbNblClone @ 0x1C01BB2A0 (SegLibCreateMultiNbNblClone.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1C01BC2D4 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1C01BCD50 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibPvtLsoDeferredFixHeaders @ 0x1C01BD1A8 (SegLibPvtLsoDeferredFixHeaders.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01BE870 (SegLibCreateMultiNbNblUsoClone.c)
 *     SegLibPvtUsoDeferredFixHeaders @ 0x1C01BF5DC (SegLibPvtUsoDeferredFixHeaders.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C022B6A0 (EQoSAllocateHkeUrlSearch.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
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
