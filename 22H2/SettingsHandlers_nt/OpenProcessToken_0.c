/*
 * XREFs of OpenProcessToken_0 @ 0x1802272EB
 * Callers:
 *     LUAIsUserUACAdmin @ 0x1802217B0 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
