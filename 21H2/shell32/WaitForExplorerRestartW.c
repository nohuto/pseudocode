/*
 * XREFs of WaitForExplorerRestartW @ 0x18027BC40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

BOOL __fastcall WaitForExplorerRestartW(__int64 a1, __int64 a2, __int64 a3)
{
  HANDLE v4; // rax
  void *v5; // rbx
  BOOL result; // eax
  _PROCESS_INFORMATION ProcessInformation; // [rsp+50h] [rbp-2B8h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+70h] [rbp-298h] BYREF
  WCHAR CommandLine[264]; // [rsp+E0h] [rbp-228h] BYREF

  memset(CommandLine, 0, 0x20AuLL);
  v4 = OpenMutexW(0x100000u, 0, L"RestartExplorerMutex");
  v5 = v4;
  if ( v4 )
  {
    SHCORE_160(v4, 0xFFFFFFFFLL);
    CloseHandle(v5);
  }
  memset(&StartupInfo.cb + 1, 0, 0x64uLL);
  StartupInfo.cb = 104;
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  sub_180092E30(CommandLine, 261LL, a3);
  result = CreateProcessW(0LL, CommandLine, 0LL, 0LL, 0, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation);
  if ( result )
  {
    CloseHandle(ProcessInformation.hProcess);
    return CloseHandle(ProcessInformation.hThread);
  }
  return result;
}
