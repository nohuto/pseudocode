/*
 * XREFs of OpenProcessToken @ 0x180115864
 * Callers:
 *     sub_180583E38 @ 0x180583E38 (sub_180583E38.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return __imp_OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
