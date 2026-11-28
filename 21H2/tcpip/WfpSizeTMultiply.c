/*
 * XREFs of WfpSizeTMultiply @ 0x1C00A0988
 * Callers:
 *     WfpAlepCopyCredentialData @ 0x1C00A065C (WfpAlepCopyCredentialData.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C0130CC0 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C013D834 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x1C013DD4C (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpSizeTMultiply(unsigned __int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx

  v3 = 0LL;
  if ( a1 > 0xFFFFFFFFFFFFFFFFuLL / a2 )
    v3 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSizeTMultiply", -1073741675);
  else
    *a3 = a2 * a1;
  if ( v3 )
    WfpReportError(v3, (int)"WfpSizeTMultiply");
  return v3;
}
