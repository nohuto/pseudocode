/*
 * XREFs of ?NtStatusToHr@details@wil@@YGJJ@Z @ 0x6990F8A4
 * Callers:
 *     ?ReadWnfUsageBuffer@details_abi@wil@@YG_NPBU__WIL__WNF_STATE_NAME@@PAEIAAVRawUsageIndex@12@PAK@Z @ 0x6990DBB4 (-ReadWnfUsageBuffer@details_abi@wil@@YG_NPBU__WIL__WNF_STATE_NAME@@PAEIAAVRawUsageIndex@12@PAK@Z.c)
 *     ?ReportFailure_NtStatus@details@wil@@YGJPAXIPBD110W4FailureType@2@J@Z @ 0x69A60125 (-ReportFailure_NtStatus@details@wil@@YGJPAXIPBD110W4FailureType@2@J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __fastcall wil::details::NtStatusToHr(int a1)
{
  int result; // eax

  if ( a1 >= 0 )
    return 0;
  if ( a1 == -1073741801 )
    return -2147024882;
  if ( !wil::details::g_pfnRtlNtStatusToDosErrorNoTeb )
    return a1 | 0x10000000;
  result = wil::details::g_pfnRtlNtStatusToDosErrorNoTeb(a1);
  if ( !result || result == 317 )
    return a1 | 0x10000000;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
