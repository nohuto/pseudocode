/*
 * XREFs of WfpSizeTAdd @ 0x1C0099230
 * Callers:
 *     WfpAlepCopyCredentialData @ 0x1C0098F3C (WfpAlepCopyCredentialData.c)
 *     AleCalculateRedirectRecordsBufferSize @ 0x1C012FA30 (AleCalculateRedirectRecordsBufferSize.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpSizeTAdd(unsigned __int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx

  v3 = 0LL;
  if ( a1 > ~a2 )
    v3 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSizeTAdd", -1073741675);
  else
    *a3 = a1 + a2;
  if ( v3 )
    WfpReportError(v3, (int)"WfpSizeTAdd");
  return v3;
}
