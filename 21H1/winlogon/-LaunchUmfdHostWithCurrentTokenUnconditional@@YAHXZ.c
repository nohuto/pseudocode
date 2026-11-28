/*
 * XREFs of ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x14008F97C
 * Callers:
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140033B20 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
 *     LaunchUmfdHostWithCurrentToken @ 0x14008FA88 (LaunchUmfdHostWithCurrentToken.c)
 * Callees:
 *     ?OneTimeInitialize@@YA_NXZ @ 0x1400319C8 (-OneTimeInitialize@@YA_NXZ.c)
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x14003402C (-ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 */

__int64 LaunchUmfdHostWithCurrentTokenUnconditional(void)
{
  _PROCESS_INFORMATION ProcessInformation; // [rsp+50h] [rbp-49h] BYREF
  _DWORD v2[2]; // [rsp+68h] [rbp-31h] BYREF
  HANDLE hProcess; // [rsp+70h] [rbp-29h]
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-19h] BYREF

  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( !OneTimeInitialize() )
    return 0LL;
  StartupInfo.cb = 104;
  StartupInfo.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  StartupInfo.dwFlags = 0x10000;
  if ( !CreateProcessW(L"fontdrvhost.exe", 0LL, 0LL, 0LL, 0, 0x404u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
    return 0LL;
  v2[1] = 0;
  v2[0] = 0;
  hProcess = ProcessInformation.hProcess;
  ExecuteNamedEscape((struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)v2);
  ResumeThread(ProcessInformation.hThread);
  if ( ProcessInformation.hThread )
  {
    CloseHandle(ProcessInformation.hThread);
    ProcessInformation.hThread = 0LL;
  }
  if ( ProcessInformation.hProcess )
    CloseHandle(ProcessInformation.hProcess);
  return 1LL;
}
