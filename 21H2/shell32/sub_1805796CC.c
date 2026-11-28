/*
 * XREFs of sub_1805796CC @ 0x1805796CC
 * Callers:
 *     sub_180579B48 @ 0x180579B48 (sub_180579B48.c)
 *     sub_180579CD0 @ 0x180579CD0 (sub_180579CD0.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall sub_1805796CC(HANDLE ProcessHandle, PHANDLE TokenHandle)
{
  if ( ProcessHandle == GetCurrentProcess() )
  {
    *TokenHandle = (HANDLE)-4LL;
  }
  else if ( !OpenProcessToken(ProcessHandle, 8u, TokenHandle) )
  {
    return GetLastError();
  }
  return 0;
}
