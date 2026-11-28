/*
 * XREFs of sub_1800496E0 @ 0x1800496E0
 * Callers:
 *     sub_1800AC8C4 @ 0x1800AC8C4 (sub_1800AC8C4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 sub_1800496E0()
{
  HMODULE ModuleHandleW; // rdi
  HMODULE v1; // rsi
  HMODULE v2; // rbx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  memset(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  if ( dword_180704004 )
    return 1LL;
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( GetVersionExW(&VersionInformation) )
  {
    if ( VersionInformation.dwPlatformId - 1 > 1 )
      goto LABEL_20;
    ModuleHandleW = GetModuleHandleW(L"api-ms-win-core-memory-l1-1-0.dll");
    if ( !ModuleHandleW )
      return 0LL;
    v1 = GetModuleHandleW(L"api-ms-win-core-libraryloader-l1-1-0.dll");
    if ( !v1 )
      return 0LL;
    if ( VersionInformation.dwPlatformId == 2 )
    {
      v2 = GetModuleHandleW(L"ntdll.dll");
      if ( !v2 )
        return 0LL;
    }
    else
    {
      v2 = 0LL;
    }
    SetSystemFileCacheSize = (BOOL (__cdecl *)(SIZE_T, SIZE_T, DWORD))GetProcAddress(
                                                                        ModuleHandleW,
                                                                        "SetSystemFileCacheSize");
    if ( !SetSystemFileCacheSize && GetLastError() != 127 )
      return 0LL;
    if ( !v2 )
    {
      PrivIsDllSynchronizationHeld = (__int64)sub_1800E08F0;
LABEL_13:
      dword_180702800 = VersionInformation.dwPlatformId;
      dword_180702804 = VersionInformation.dwMajorVersion;
      dword_180702808 = VersionInformation.dwMinorVersion;
      _InterlockedExchange(&dword_180704004, 1);
      return 1LL;
    }
    NtSetSystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG))GetProcAddress(
                                                                                             v2,
                                                                                             "NtSetSystemInformation");
    if ( !NtSetSystemInformation )
    {
LABEL_20:
      SetLastError(0x32u);
      return 0LL;
    }
    PrivIsDllSynchronizationHeld = (__int64)GetProcAddress(v1, "PrivIsDllSynchronizationHeld");
    if ( PrivIsDllSynchronizationHeld || GetLastError() == 127 )
      goto LABEL_13;
  }
  return 0LL;
}
