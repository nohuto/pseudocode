/*
 * XREFs of _IsOtherProcessAnExplorer@4 @ 0x69A65A34
 * Callers:
 *     ?v_AllowVerb@CTaskbandPin@@MAEHI@Z @ 0x69BA0920 (-v_AllowVerb@CTaskbandPin@@MAEHI@Z.c)
 * Callees:
 *     ?IsShellExecutablePath@@YG_NPBG@Z @ 0x6996502D (-IsShellExecutablePath@@YG_NPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall IsOtherProcessAnExplorer(HANDLE hProcess)
{
  int v1; // esi
  DWORD dwSize; // [esp+4h] [ebp-210h] BYREF
  WCHAR ExeName[260]; // [esp+8h] [ebp-20Ch] BYREF

  dwSize = 260;
  v1 = 0;
  if ( QueryFullProcessImageNameW(hProcess, 0, ExeName, &dwSize) )
    return IsShellExecutablePath(ExeName) != 0;
  return v1;
}
