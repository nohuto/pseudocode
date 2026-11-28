/*
 * XREFs of _Options_RunDLLA@16 @ 0x69C6C610
 * Callers:
 *     <none>
 * Callees:
 *     ?GetShellWindowAndAllowSetForeground@@YGPAUHWND__@@XZ @ 0x69C6C3CD (-GetShellWindowAndAllowSetForeground@@YGPAUHWND__@@XZ.c)
 */

HWND __stdcall Options_RunDLLA(int a1, int a2, const CHAR *pszSrc, int a4)
{
  HWND result; // eax
  HWND v5; // esi
  int v6; // eax
  LPARAM _0; // [esp+0h] [ebp-4h]

  result = GetShellWindowAndAllowSetForeground();
  v5 = result;
  if ( result )
  {
    v6 = StrToIntA(pszSrc);
    return (HWND)PostMessageW(v5, 0x416u, (unsigned int)v6, _0);
  }
  return result;
}
