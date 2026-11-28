/*
 * XREFs of _SHGetIconOverlayIndexA@8 @ 0x69ADD930
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetIconOverlayIndexW@8 @ 0x69ADD990 (_SHGetIconOverlayIndexW@8.c)
 */

int __stdcall SHGetIconOverlayIndexA(LPCSTR pszIconPath, int iIconIndex)
{
  WCHAR *v2; // ecx
  WCHAR pwszDst[260]; // [esp+0h] [ebp-20Ch] BYREF

  v2 = 0;
  if ( pszIconPath )
  {
    pwszDst[0] = 0;
    SHAnsiToUnicode(pszIconPath, pwszDst, 260);
    v2 = pwszDst;
  }
  return SHGetIconOverlayIndexW(v2, iIconIndex);
}
