/*
 * XREFs of WfpAleCreatePeerInformation @ 0x1C0132578
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x1C000F09C (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C01324A8 (WfpAleCopyPeerTargetNameToEndpoint.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C005C5A4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     memset @ 0x1C00A7180 (memset.c)
 */

__int64 __fastcall WfpAleCreatePeerInformation(_SLIST_ENTRY *a1, PSLIST_ENTRY *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx

  *a2 = 0LL;
  v4 = WfpAllocateFromPerProcessorLookasideList((__int64)peerInfoPPLookasideListNoQuota, a2);
  v5 = v4;
  if ( v4 )
  {
    WfpReportError(v4, (int)"WfpAleCreatePeerInformation");
  }
  else
  {
    memset(*a2, 0, 0x70uLL);
    (*a2)[4].Next = a1;
    *((_BYTE *)&(*a2)[4].Next + 10) = 1;
    _InterlockedIncrement((volatile signed __int32 *)&(*a2)[1].Next + 2);
  }
  return v5;
}
