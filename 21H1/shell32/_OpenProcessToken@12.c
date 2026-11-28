/*
 * XREFs of _OpenProcessToken@12 @ 0x6997CFE0
 * Callers:
 *     _LUAIsUserUACAdmin@4 @ 0x69CF33E8 (_LUAIsUserUACAdmin@4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return __imp__OpenProcessToken@12(ProcessHandle, DesiredAccess, TokenHandle);
}
