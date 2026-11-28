/*
 * XREFs of OpenProcessToken_0 @ 0x1801154E4
 * Callers:
 *     LUAIsUserUACAdmin @ 0x180582AB8 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
