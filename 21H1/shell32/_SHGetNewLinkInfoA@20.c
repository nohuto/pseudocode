/*
 * XREFs of _SHGetNewLinkInfoA@20 @ 0x69A75000
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ConvertStrings @ 0x69A1D038 (_ConvertStrings.c)
 *     ?_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z @ 0x69A73F23 (-_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z.c)
 */

BOOL __stdcall SHGetNewLinkInfoA(LPCSTR pszLinkTo, LPCSTR pszDir, LPSTR pszName, BOOL *pfMustCopy, UINT uFlags)
{
  int NewLinkInfo; // edi
  ITEMIDLIST **v6; // eax
  const unsigned __int16 *v7; // ecx
  ITEMIDLIST **v8; // esi
  int *v10; // [esp+0h] [ebp-220h]
  unsigned int v11; // [esp+4h] [ebp-21Ch]
  WCHAR WideCharStr[260]; // [esp+14h] [ebp-20Ch] BYREF

  *pszName = 0;
  NewLinkInfo = 0;
  *pfMustCopy = 0;
  if ( (uFlags & 1) != 0 )
  {
    v6 = (ITEMIDLIST **)ConvertStrings(2u);
    v8 = v6;
    if ( !v6 )
      return NewLinkInfo;
    *v6 = (ITEMIDLIST *)pszLinkTo;
  }
  else
  {
    v8 = (ITEMIDLIST **)ConvertStrings(2u);
  }
  if ( v8 )
  {
    NewLinkInfo = _GetNewLinkInfo(
                    &v8[1]->mkid.cb,
                    *v8,
                    0,
                    (char *)WideCharStr,
                    v7,
                    (unsigned __int16 *)pfMustCopy,
                    uFlags,
                    v10,
                    v11);
    LocalFree(v8);
    if ( NewLinkInfo )
    {
      if ( !WideCharToMultiByte(0, 0x400u, WideCharStr, -1, pszName, 260, 0, 0) )
      {
        SetLastError(0x80004005);
        return 0;
      }
    }
  }
  return NewLinkInfo;
}
