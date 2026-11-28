/*
 * XREFs of _BuildUniqueLinkName@20 @ 0x69A74310
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_BuildLinkName@@YGXPAGIPBG1H@Z @ 0x69A73BE4 (-_BuildLinkName@@YGXPAGIPBG1H@Z.c)
 *     _PathYetAnotherMakeUniqueName@16 @ 0x69A7E080 (_PathYetAnotherMakeUniqueName@16.c)
 */

int __stdcall BuildUniqueLinkName(unsigned __int16 *a1, WCHAR *a2, unsigned __int16 *a3, char *pszShort, int a5)
{
  int result; // eax
  bool v6; // sf
  unsigned int v7; // [esp+0h] [ebp-214h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-214h]
  unsigned int v9; // [esp+0h] [ebp-214h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-210h]
  int v11; // [esp+4h] [ebp-210h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-210h]
  WCHAR pszPath[260]; // [esp+8h] [ebp-20Ch] BYREF

  result = StringCchCopyW(260, (char *)pszPath, a1, v7, v10);
  if ( result >= 0 )
  {
    PathRemoveExtensionW(pszPath);
    _BuildLinkName(a5, pszShort, (va_list)a2, pszPath, (unsigned int)a2, a3, v8, v11);
    if ( PathYetAnotherMakeUniqueName(pszPath, a2, (PCWSTR)pszShort, (PCWSTR)pszShort) )
    {
      result = StringCchCopyW(a5, pszShort, pszPath, v9, v12);
      if ( result >= 0 )
        return result;
    }
    else
    {
      result = GetLastError();
      v6 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v6 = result < 0;
      }
      if ( !v6 )
        result = -2147467259;
    }
  }
  *(_WORD *)pszShort = 0;
  return result;
}
