/*
 * XREFs of CreateProcessW @ 0x180040870
 * Callers:
 *     WerpLaunchAeDebug @ 0x18011BC60 (WerpLaunchAeDebug.c)
 *     _CreatePseudoConsole @ 0x18011DD68 (_CreatePseudoConsole.c)
 * Callees:
 *     CreateProcessInternalW @ 0x180041580 (CreateProcessInternalW.c)
 */

BOOL __stdcall CreateProcessW(
        LPCWSTR lpApplicationName,
        LPWSTR lpCommandLine,
        LPSECURITY_ATTRIBUTES lpProcessAttributes,
        LPSECURITY_ATTRIBUTES lpThreadAttributes,
        BOOL bInheritHandles,
        DWORD dwCreationFlags,
        LPVOID lpEnvironment,
        LPCWSTR lpCurrentDirectory,
        LPSTARTUPINFOW lpStartupInfo,
        LPPROCESS_INFORMATION lpProcessInformation)
{
  return CreateProcessInternalW(
           0,
           (_DWORD)lpApplicationName,
           (_DWORD)lpCommandLine,
           (_DWORD)lpProcessAttributes,
           (__int64)lpThreadAttributes,
           bInheritHandles,
           dwCreationFlags,
           (__int64)lpEnvironment,
           (__int64)lpCurrentDirectory,
           (__int64)lpStartupInfo,
           (__int64)lpProcessInformation);
}
