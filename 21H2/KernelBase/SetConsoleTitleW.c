/*
 * XREFs of SetConsoleTitleW @ 0x180046610
 * Callers:
 *     <none>
 * Callees:
 *     SetConsoleTitleInternal @ 0x180046658 (SetConsoleTitleInternal.c)
 */

BOOL __stdcall SetConsoleTitleW(LPCWSTR lpConsoleTitle)
{
  __int64 v1; // rax
  char v2; // r8

  v1 = -1LL;
  do
    ++v1;
  while ( lpConsoleTitle[v1] );
  v2 = 1;
  return SetConsoleTitleInternal(lpConsoleTitle, (unsigned int)(2 * v1), v2);
}
