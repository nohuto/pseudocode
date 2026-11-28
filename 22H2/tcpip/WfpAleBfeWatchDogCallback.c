/*
 * XREFs of WfpAleBfeWatchDogCallback @ 0x1C013EF00
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 */

__int64 WfpAleBfeWatchDogCallback()
{
  __int64 result; // rax
  __int64 v1; // rcx

  result = DbgkWerCaptureLiveKernelDump(L"WFP", 90LL, 0LL);
  if ( (_DWORD)result )
    return WfpReportSysErrorAsNtStatus(v1, (int)"DbgkWerCaptureLiveKernelDump", result);
  return result;
}
