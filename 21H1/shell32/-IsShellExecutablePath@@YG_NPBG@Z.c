/*
 * XREFs of ?IsShellExecutablePath@@YG_NPBG@Z @ 0x6996502D
 * Callers:
 *     _IsProcessAnExplorer@0 @ 0x69964FC0 (_IsProcessAnExplorer@0.c)
 *     _IsOtherProcessAnExplorer@4 @ 0x69A65A34 (_IsOtherProcessAnExplorer@4.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall IsShellExecutablePath(const WCHAR *this)
{
  WCHAR *v2; // esi
  _DWORD v4[3]; // [esp+8h] [ebp-218h] BYREF
  WCHAR String2[260]; // [esp+14h] [ebp-20Ch] BYREF

  v4[0] = L"%SystemRoot%\\explorer.exe";
  v4[1] = L"%SystemRoot%\\ppishell.exe";
  v2 = (WCHAR *)v4;
  v4[2] = L"%SystemRoot%\\system32\rdpinit.exe";
  do
  {
    if ( SHExpandEnvironmentStringsW(*(_DWORD *)v2, String2, 260) && CompareStringOrdinal(this, -1, String2, -1, 1) == 2 )
      return 1;
    v2 += 2;
  }
  while ( v2 != String2 );
  return 0;
}
