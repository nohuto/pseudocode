/*
 * XREFs of ?FindDosPath@@YAPEBGPEBG@Z @ 0x180068F4C
 * Callers:
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180068ED4 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006CAD8 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18001E35C (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?IsDosDrive@@YAHPEBG@Z @ 0x18001F378 (-IsDosDrive@@YAHPEBG@Z.c)
 *     ?CountSlashes@@YAKPEAPEBG@Z @ 0x18001FFF0 (-CountSlashes@@YAKPEAPEBG@Z.c)
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x18002027C (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     PathIsUNCW @ 0x180068FB0 (PathIsUNCW.c)
 */

wint_t *__fastcall FindDosPath(wint_t *a1)
{
  unsigned __int16 *SchemeW; // rax
  unsigned int *v3; // r8
  int v5; // eax
  const unsigned __int16 *v6; // rbx
  wint_t *nChar; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)IsDosDrive(a1) || PathIsUNCW(a1) )
    return a1;
  SchemeW = FindSchemeW(a1, (unsigned int *)&nChar, 0);
  if ( !SchemeW || (unsigned int)GetSchemeTypeAndFlagsW(SchemeW, (int)nChar, v3) != 9 )
    return 0LL;
  nChar = &a1[(unsigned int)nChar + 1];
  v5 = CountSlashes((const unsigned __int16 **)&nChar);
  if ( v5 != 2 )
  {
    if ( v5 == 4 )
      return nChar - 1;
    return 0LL;
  }
  v6 = nChar;
  if ( !(unsigned int)IsDosDrive(nChar + 1) )
    return 0LL;
  return (wint_t *)(v6 + 1);
}
