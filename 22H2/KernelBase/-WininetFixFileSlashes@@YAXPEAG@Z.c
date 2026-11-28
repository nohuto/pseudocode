/*
 * XREFs of ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180002D1C
 * Callers:
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180021174 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180021C58 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180068C68 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ConvertChar @ 0x180002D58 (ConvertChar.c)
 *     lstrlenW @ 0x18001E890 (lstrlenW.c)
 */

void __fastcall WininetFixFileSlashes(unsigned __int16 *a1)
{
  if ( a1 )
  {
    if ( lstrlenW(a1) > 7 )
      ConvertChar(a1 + 7, 47LL, 92LL, 1LL);
  }
}
