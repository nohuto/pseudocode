/*
 * XREFs of WfpUINT32Add @ 0x1C0056938
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C00563F4 (WfpAlepSetPeerTarget.c)
 *     WfpAlepCopyByteBlob @ 0x1C0056840 (WfpAlepCopyByteBlob.c)
 * Callees:
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpUINT32Add(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v3; // rbx

  v3 = 0LL;
  if ( (unsigned int)a1 > ~a2 )
    v3 = WfpReportSysErrorAsNtStatus(a1, "WfpUINT32Add", 3221225621LL);
  else
    *a3 = a1 + a2;
  if ( v3 )
    WfpReportError(v3, "WfpUINT32Add");
  return v3;
}
