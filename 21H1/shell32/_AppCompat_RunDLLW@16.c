/*
 * XREFs of _AppCompat_RunDLLW@16 @ 0x69A6C8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __stdcall AppCompat_RunDLLW(int a1, int a2, unsigned __int16 *a3, int a4)
{
  int result; // eax
  LPWSTR ArgsW; // esi
  unsigned int pszPath[130]; // [esp+0h] [ebp-20Ch] BYREF

  result = StringCchCopyW(260, (char *)pszPath, a3, pszPath[0], (const unsigned __int16 *)pszPath[1]);
  if ( result >= 0 )
  {
    ArgsW = PathGetArgsW((LPCWSTR)pszPath);
    PathRemoveArgsW((LPWSTR)pszPath);
    result = StrCmpICW((LPCWSTR)pszPath, L"SCANDSKW");
    if ( !result )
      return SHFusionDialogBoxParam(g_hinst, 14347, 0, ScanDskW_DlgProc, ArgsW);
  }
  return result;
}
