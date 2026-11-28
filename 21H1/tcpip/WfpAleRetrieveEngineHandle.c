/*
 * XREFs of WfpAleRetrieveEngineHandle @ 0x1C013FC0C
 * Callers:
 *     WfpAlepSecureSocketAddAsync @ 0x1C0134E8C (WfpAlepSecureSocketAddAsync.c)
 *     WfpAlepSecureSocketDeleteAsync @ 0x1C01352B8 (WfpAlepSecureSocketDeleteAsync.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleRetrieveEngineHandle(_QWORD *a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( (_DWORD)engineData == 2 )
  {
    *a1 = *((_QWORD *)&engineData + 1);
  }
  else
  {
    *a1 = 0LL;
    v1 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"WfpAleRetrieveEngineHandle", -1073741823);
  }
  if ( v1 )
    WfpReportError(v1, (int)"WfpAleRetrieveEngineHandle");
  return v1;
}
