/*
 * XREFs of ?IsFilePath@@YGHPBG@Z @ 0x69B44E26
 * Callers:
 *     ?_PidlShellExec@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@KPAUIUnknown@@@Z @ 0x69B46B04 (-_PidlShellExec@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@KPAUIUnknown@@@Z.c)
 * Callees:
 *     _GetUrlSchemeW@4 @ 0x6996BD02 (_GetUrlSchemeW@4.c)
 */

BOOL __thiscall IsFilePath(const WCHAR *this)
{
  int v1; // eax

  v1 = *this;
  return v1 == 92 || (_WORD)v1 && this[1] == 58 || GetUrlSchemeW(this) == 9;
}
