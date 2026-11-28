/*
 * XREFs of ?GetUnescapedUrlIfAppropriate@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGK@Z @ 0x69B85B6E
 * Callers:
 *     ?GetDisplayName@CTravelEntry@@QAEJPAGKK@Z @ 0x69B8583C (-GetDisplayName@CTravelEntry@@QAEJPAGKK@Z.c)
 *     ?_PopulateTravelLogUI@CTravelLog@@IAEJPAUIUnknown@@PAUHMENU__@@PAUIShellTravelLogUI@@HHHK@Z @ 0x69B86B5B (-_PopulateTravelLogUI@CTravelLog@@IAEJPAUIUnknown@@PAUHMENU__@@PAUIShellTravelLogUI@@HHHK@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

HRESULT __userpurge GetUnescapedUrlIfAppropriate@<eax>(
        WCHAR *a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *cwchBuf,
        unsigned __int16 *a4,
        unsigned int a5)
{
  HRESULT v6; // edi
  unsigned int v8; // [esp+0h] [ebp-187Ch]
  unsigned int v9; // [esp+0h] [ebp-187Ch]
  unsigned int *v10; // [esp+4h] [ebp-1878h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-1878h]
  WCHAR pszUrl[2084]; // [esp+Ch] [ebp-1870h] BYREF
  CHAR pszDst[2084]; // [esp+1054h] [ebp-828h] BYREF

  v6 = SHGetNameAndFlagsW(0, a2, pszUrl, 0x824u, 0, v8, v10);
  if ( v6 >= 0 )
  {
    if ( UrlIsW(pszUrl, URLIS_URL) )
    {
      SHUnicodeToAnsi(pszUrl, pszDst, 2084);
      UrlUnescapeA(pszDst, 0, 0, 0x500000u);
      SHAnsiToUnicode(pszDst, a1, (int)cwchBuf);
    }
    else
    {
      StringCchCopyW((int)cwchBuf, (char *)a1, pszUrl, v9, v11);
    }
  }
  return v6;
}
