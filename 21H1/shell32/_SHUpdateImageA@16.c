/*
 * XREFs of _SHUpdateImageA@16 @ 0x69AB5150
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHUpdateImageW@16 @ 0x69AB51B0 (_SHUpdateImageW@16.c)
 */

void __stdcall SHUpdateImageA(LPCSTR pszHashItem, int iIndex, UINT uFlags, int iImageIndex)
{
  WCHAR pwszDst[260]; // [esp+0h] [ebp-20Ch] BYREF

  SHAnsiToUnicode(pszHashItem, pwszDst, 260);
  SHUpdateImageW(pwszDst, iIndex, uFlags, iImageIndex);
}
