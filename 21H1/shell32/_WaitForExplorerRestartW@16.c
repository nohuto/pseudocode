/*
 * XREFs of _WaitForExplorerRestartW@16 @ 0x69A953B0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

BOOL __stdcall WaitForExplorerRestartW(int a1, int a2, unsigned __int16 *a3, int a4)
{
  HANDLE v4; // eax
  void *v5; // esi
  BOOL result; // eax
  size_t v7; // [esp-4h] [ebp-274h]
  size_t v8; // [esp-4h] [ebp-274h]
  unsigned int v9; // [esp+0h] [ebp-270h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-26Ch]
  _PROCESS_INFORMATION ProcessInformation; // [esp+Ch] [ebp-264h] BYREF
  _STARTUPINFOW StartupInfo; // [esp+1Ch] [ebp-254h] BYREF
  WCHAR CommandLine[262]; // [esp+60h] [ebp-210h] BYREF

  LODWORD(v7) = 522;
  memset(CommandLine, 0, v7);
  v4 = OpenMutexW(0x100000u, 0, L"RestartExplorerMutex");
  v5 = v4;
  if ( v4 )
  {
    SHWaitForSendMessageThread(v4, -1);
    CloseHandle(v5);
  }
  LODWORD(v8) = 68;
  memset(&StartupInfo, 0, v8);
  StartupInfo.cb = 68;
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  StringCchCopyW(261, (char *)CommandLine, a3, v9, v10);
  result = CreateProcessW(0, CommandLine, 0, 0, 0, 0, 0, 0, &StartupInfo, &ProcessInformation);
  if ( result )
  {
    CloseHandle(ProcessInformation.hProcess);
    return CloseHandle(ProcessInformation.hThread);
  }
  return result;
}
