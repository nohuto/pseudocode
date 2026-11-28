/*
 * XREFs of _AuxUlibInitialize@0 @ 0x69905232
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AAE_NXZ @ 0x6990680C (-_ShouldCreateBackgroundThread@CShellExecute@@AAE_NXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

BOOL __stdcall AuxUlibInitialize()
{
  HMODULE v0; // esi
  HMODULE ModuleHandleW; // edi
  HMODULE v2; // ebx
  size_t v4; // [esp-4h] [ebp-120h]
  _OSVERSIONINFOW VersionInformation; // [esp+4h] [ebp-118h] BYREF

  LODWORD(v4) = 272;
  v0 = 0;
  memset(&VersionInformation.dwMajorVersion, 0, v4);
  if ( dword_69D45C98 )
    return 1;
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( GetVersionExW(&VersionInformation) )
  {
    if ( VersionInformation.dwPlatformId != 2 && VersionInformation.dwPlatformId != 1 )
      goto LABEL_17;
    ModuleHandleW = GetModuleHandleW(L"api-ms-win-core-memory-l1-1-0.dll");
    if ( !ModuleHandleW )
      return 0;
    v2 = GetModuleHandleW(L"api-ms-win-core-libraryloader-l1-1-0.dll");
    if ( !v2 )
      return 0;
    if ( VersionInformation.dwPlatformId == 2 )
    {
      v0 = GetModuleHandleW(L"ntdll.dll");
      if ( !v0 )
        return 0;
    }
    SetSystemFileCacheSize = (BOOL (__cdecl *)(SIZE_T, SIZE_T, DWORD))GetProcAddress(
                                                                        ModuleHandleW,
                                                                        "SetSystemFileCacheSize");
    if ( !SetSystemFileCacheSize && GetLastError() != 127 )
      return 0;
    if ( v0 )
    {
      NtSetSystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG))GetProcAddress(
                                                                                               v0,
                                                                                               "NtSetSystemInformation");
      if ( !NtSetSystemInformation )
      {
LABEL_17:
        SetLastError(0x32u);
        return 0;
      }
      PrivIsDllSynchronizationHeld = (int)GetProcAddress(v2, "PrivIsDllSynchronizationHeld");
      if ( !PrivIsDllSynchronizationHeld && GetLastError() != 127 )
        return 0;
    }
    else
    {
      PrivIsDllSynchronizationHeld = (int)CFONProps::GetLicense;
    }
    dword_69D44750 = VersionInformation.dwPlatformId;
    dword_69D44754 = VersionInformation.dwMajorVersion;
    dword_69D44758 = VersionInformation.dwMinorVersion;
    _InterlockedExchange(&dword_69D45C98, 1);
    return 1;
  }
  return 0;
}
