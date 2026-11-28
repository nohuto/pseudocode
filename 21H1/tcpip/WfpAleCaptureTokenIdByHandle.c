/*
 * XREFs of WfpAleCaptureTokenIdByHandle @ 0x1C0002FA0
 * Callers:
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0003070 (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleProcessTokenReference @ 0x1C0141290 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     WfpPoolAllocQualified @ 0x1C014C70C (WfpPoolAllocQualified.c)
 */

__int64 __fastcall WfpAleCaptureTokenIdByHandle(HANDLE TokenHandle, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  NTSTATUS v8; // esi
  _QWORD *v10; // r14
  ULONG TokenInformationLength; // [rsp+30h] [rbp-50h] BYREF
  PVOID v12; // [rsp+38h] [rbp-48h] BYREF
  _OWORD TokenInformation[3]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+70h] [rbp-10h]

  v2 = ALE_LUID_NULL;
  *a2 = ALE_LUID_NULL;
  v3 = 0LL;
  TokenInformationLength = 0;
  v14 = 0LL;
  memset(TokenInformation, 0, sizeof(TokenInformation));
  v6 = ZwQueryInformationToken(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &TokenInformationLength);
  v8 = v6;
  if ( v6 == -1073741789 )
  {
    v12 = 0LL;
    v3 = WfpPoolAllocQualified(TokenInformationLength, PagedPool);
    if ( v3 )
    {
LABEL_13:
      WfpReportError(v3, "WfpAleCaptureTokenIdByHandle");
      return v3;
    }
    v10 = v12;
    v8 = ZwQueryInformationToken(TokenHandle, TokenStatistics, v12, TokenInformationLength, &TokenInformationLength);
    if ( v8 >= 0 )
      v2 = v10[6];
    WfpPoolFree(&v12);
  }
  else if ( v6 >= 0 )
  {
    v2 = v14;
  }
  if ( v8 )
    v3 = WfpReportSysErrorAsNtStatus(v7, "ZwQueryInformationToken", (unsigned int)v8);
  else
    *a2 = v2;
  if ( v3 )
    goto LABEL_13;
  return v3;
}
