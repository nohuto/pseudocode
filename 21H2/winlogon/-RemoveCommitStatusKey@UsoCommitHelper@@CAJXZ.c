/*
 * XREFs of ?RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ @ 0x14002F7B8
 * Callers:
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z @ 0x14002F64C (-IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z.c)
 *     ?SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z @ 0x14009A6A0 (-SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x14007B6F4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 UsoCommitHelper::RemoveCommitStatusKey(void)
{
  unsigned __int32 v0; // eax
  unsigned int v1; // ebx
  __int64 v3; // rdx
  unsigned int phkResult; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = 0LL;
  v0 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\WindowsUpdate\\CommitStatus", 0, 0x2001Fu, &hKey);
  if ( v0 - 2 <= 1 )
    goto LABEL_2;
  if ( v0 )
  {
    v3 = 195LL;
  }
  else
  {
    v0 = RegDeleteKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\WindowsUpdate\\CommitStatus", 0, 0);
    if ( v0 - 2 <= 1 || !v0 )
    {
LABEL_2:
      v1 = 0;
      goto LABEL_3;
    }
    v3 = 208LL;
  }
  v1 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v3,
         (unsigned int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
         (const char *)v0,
         phkResult);
LABEL_3:
  if ( hKey )
    RegCloseKey(hKey);
  return v1;
}
