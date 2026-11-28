/*
 * XREFs of UrlGetLocationW @ 0x180004120
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18001E35C (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x18001F608 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x18002027C (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 */

LPCWSTR __stdcall UrlGetLocationW(PCWSTR pszURL)
{
  const WCHAR *v1; // rbx
  const WCHAR *SchemeW; // rax
  enum URL_SCHEME SchemeTypeAndFlagsW; // eax
  unsigned int nChar; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( !pszURL )
    return 0LL;
  SchemeW = FindSchemeW(pszURL, &nChar, 0);
  if ( !SchemeW )
    return 0LL;
  SchemeTypeAndFlagsW = GetSchemeTypeAndFlagsW(SchemeW, nChar, &v7);
  if ( (v7 & 1) == 0 )
  {
    LOBYTE(v1) = SchemeTypeAndFlagsW == URL_SCHEME_FILE;
    return FindFragmentW(pszURL, (int)v1);
  }
  return v1;
}
