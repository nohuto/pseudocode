/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x180020A30
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180003C3C (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18001D804 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x18001D9E0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     UrlIsW @ 0x18001DDD0 (UrlIsW.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x18001E420 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18002084C (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x180020940 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     PathCreateFromUrlW @ 0x180020DD0 (PathCreateFromUrlW.c)
 *     UrlUnescapeW @ 0x180020E90 (UrlUnescapeW.c)
 *     UrlGetPartW @ 0x180021560 (UrlGetPartW.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180021914 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180021A28 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180021C58 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCreateFromPathW @ 0x180021EB0 (UrlCreateFromPathW.c)
 *     UrlEscapeW @ 0x180022500 (UrlEscapeW.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800225B0 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCanonicalizeW @ 0x180032AF0 (UrlCanonicalizeW.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180068C68 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180068ED4 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlApplySchemeW @ 0x18006CA20 (UrlApplySchemeW.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18006CB64 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800E7578 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800E7A2C (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800E7F44 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     PathCreateFromUrlA @ 0x1800E8210 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x1800E8370 (PathCreateFromUrlAlloc.c)
 *     UrlApplySchemeA @ 0x1800E8430 (UrlApplySchemeA.c)
 *     UrlCompareA @ 0x1800E8670 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800E8800 (UrlCompareW.c)
 *     UrlCreateFromPathA @ 0x1800E8990 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800E8AF0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800E9080 (UrlGetPartA.c)
 *     UrlIsA @ 0x1800E91F0 (UrlIsA.c)
 * Callees:
 *     LocalFree @ 0x1800319F0 (LocalFree.c)
 */

void __fastcall ShStrW::Reset(ShStrW *this)
{
  ShStrW *v2; // rcx

  v2 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v2 != this )
    LocalFree(v2);
  *((_QWORD *)this + 17) = this;
  *(_WORD *)this = 0;
  *((_DWORD *)this + 36) = 65;
}
