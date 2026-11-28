/*
 * XREFs of _GetAllocationGranularity@0 @ 0x698B502C
 * Callers:
 *     _GetExeTypeFromExeFile@4 @ 0x698B4E59 (_GetExeTypeFromExeFile@4.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __stdcall GetAllocationGranularity()
{
  DWORD result; // eax
  _SYSTEM_INFO SystemInfo; // [esp+0h] [ebp-28h] BYREF

  GetSystemInfo(&SystemInfo);
  result = SystemInfo.dwProcessorType;
  if ( !SystemInfo.dwProcessorType )
    return 1;
  return result;
}
