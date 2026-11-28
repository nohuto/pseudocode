/*
 * XREFs of OpenProcessToken_0 @ 0x18022888B
 * Callers:
 *     LUAIsUserUACAdmin @ 0x180222D50 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
