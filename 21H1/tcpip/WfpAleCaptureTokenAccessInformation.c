/*
 * XREFs of WfpAleCaptureTokenAccessInformation @ 0x1C0006540
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0005668 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleCaptureTokenAccessInformation(void *a1, __int64 a2, ULONG *a3)
{
  __int64 v4; // rbx
  unsigned int v5; // eax
  __int64 v6; // rcx
  __int64 result; // rax
  ULONG ReturnLength; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  ReturnLength = 0;
  v5 = ZwQueryInformationToken(a1, TokenAccessInformation, (PVOID)(a2 + 8), *a3, &ReturnLength);
  if ( v5 )
    v4 = WfpReportSysErrorAsNtStatus(v6, "ZwQueryInformationToken", v5);
  result = v4;
  *a3 = ReturnLength;
  return result;
}
