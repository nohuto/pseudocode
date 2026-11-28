/*
 * XREFs of ?NtStatusToHr@details@wil@@YGJJ@Z @ 0x100D0A3A
 * Callers:
 *     ?ReadWnfUsageBuffer@details_abi@wil@@YG_NPBU__WIL__WNF_STATE_NAME@@PAEIAAVRawUsageIndex@12@PAK@Z @ 0x100D0916 (-ReadWnfUsageBuffer@details_abi@wil@@YG_NPBU__WIL__WNF_STATE_NAME@@PAEIAAVRawUsageIndex@12@PAK@Z.c)
 *     ?ReportFailure_NtStatus@details@wil@@YGJPAXIPBD110W4FailureType@2@J@Z @ 0x101B5CFC (-ReportFailure_NtStatus@details@wil@@YGJPAXIPBD110W4FailureType@2@J@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall wil::details::NtStatusToHr(int a1)
{
  int result; // eax

  if ( a1 >= 0 )
    return 0;
  if ( a1 == -1073741801 )
    return -2147024882;
  if ( !wil::details::g_pfnRtlNtStatusToDosErrorNoTeb )
    return (unsigned int)&_ImageBase | a1;
  result = ((unsigned int (__stdcall *)(int))wil::details::g_pfnRtlNtStatusToDosErrorNoTeb)(a1);
  if ( !result || result == 317 )
    return (unsigned int)&_ImageBase | a1;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
