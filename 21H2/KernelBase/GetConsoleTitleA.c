/*
 * XREFs of GetConsoleTitleA @ 0x18011D420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleTitleA(LPSTR lpConsoleTitle, DWORD nSize)
{
  return GetConsoleTitleInternal2(lpConsoleTitle, nSize, 0LL, 0LL);
}
