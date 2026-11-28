/*
 * XREFs of WfpAleCaptureKnownProcessFileName @ 0x1C014187C
 * Callers:
 *     WfpAleInitializeProcessNotification @ 0x1C0141938 (WfpAleInitializeProcessNotification.c)
 * Callees:
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C006B2D4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     RtlStringCbCopyW @ 0x1C01406CC (RtlStringCbCopyW.c)
 */

__int64 __fastcall WfpAleCaptureKnownProcessFileName(__int64 a1, _UNICODE_STRING *a2, _QWORD *a3)
{
  __int64 v5; // rbx
  const WCHAR *v6; // rdi
  NTSTRSAFE_PWSTR v7; // rcx
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  NTSTRSAFE_PWSTR pszDest; // [rsp+30h] [rbp+8h] BYREF

  pszDest = 0LL;
  v5 = WfpAllocateFromPerProcessorLookasideList((__int64)processPathLookasideListSmall, (PSLIST_ENTRY *)&pszDest);
  if ( v5 )
    goto LABEL_6;
  *a3 = processPathLookasideListSmall;
  v6 = (const WCHAR *)pszDest;
  v7 = pszDest;
  *(_OWORD *)pszDest = 0LL;
  *((_OWORD *)v7 + 1) = 0LL;
  v8 = RtlStringCbCopyW(v7, 0xEuLL, L"System");
  if ( v8 )
    v5 = WfpReportSysErrorAsNtStatus(v9, (int)"RtlStringCbCopyW", v8);
  else
    RtlInitUnicodeString(a2, v6);
  if ( v5 )
LABEL_6:
    WfpReportError(v5, (int)"WfpAleCaptureKnownProcessFileName");
  return v5;
}
