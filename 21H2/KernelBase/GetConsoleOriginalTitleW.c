/*
 * XREFs of GetConsoleOriginalTitleW @ 0x18011D400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleOriginalTitleW(LPWSTR lpConsoleTitle, DWORD nSize)
{
  char v2; // r9
  char v3; // r8

  v2 = 1;
  v3 = 1;
  return GetConsoleTitleInternal2(lpConsoleTitle, 2 * nSize, v3, v2);
}
