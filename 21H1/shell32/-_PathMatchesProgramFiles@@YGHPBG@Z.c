/*
 * XREFs of ?_PathMatchesProgramFiles@@YGHPBG@Z @ 0x6997B3AE
 * Callers:
 *     _SHEvaluateSystemCommandTemplateWithOptions@20 @ 0x699601EC (_SHEvaluateSystemCommandTemplateWithOptions@20.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall _PathMatchesProgramFiles(const WCHAR *this)
{
  WCHAR pszPath[260]; // [esp+8h] [ebp-20Ch] BYREF

  SHGetFolderPathW(0, 38, 0, 0, pszPath);
  return StrCmpNIW(this, pszPath, wcslen(this)) == 0;
}
