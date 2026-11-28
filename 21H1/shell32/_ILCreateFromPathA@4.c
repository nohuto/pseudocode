/*
 * XREFs of _ILCreateFromPathA@4 @ 0x69AAB490
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ILCreateFromPathW@4 @ 0x69AAB560 (_ILCreateFromPathW@4.c)
 */

LPITEMIDLIST __stdcall ILCreateFromPathA(PCSTR pszPath)
{
  int v1; // eax
  WCHAR pwszDst[260]; // [esp+4h] [ebp-20Ch] BYREF

  v1 = SHAnsiToUnicode(pszPath, pwszDst, 260);
  if ( v1 <= 0 || (unsigned int)v1 >= 0x104 )
    return 0;
  else
    return ILCreateFromPathW(pwszDst);
}
