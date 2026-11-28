/*
 * XREFs of _IsSpecialUrl@4 @ 0x698E1D16
 * Callers:
 *     ?_UpdateFromTLClient@CTravelEntry@@IAEJPAUIUnknown@@PAPAUIStream@@H@Z @ 0x698E190D (-_UpdateFromTLClient@CTravelEntry@@IAEJPAUIUnknown@@PAPAUIStream@@H@Z.c)
 * Callees:
 *     _GetUrlSchemeW@4 @ 0x6996BD02 (_GetUrlSchemeW@4.c)
 */

BOOL __thiscall IsSpecialUrl(const WCHAR *this)
{
  int UrlSchemeW; // eax

  UrlSchemeW = GetUrlSchemeW(this);
  return UrlSchemeW == 15 || UrlSchemeW == 16 || UrlSchemeW == 17;
}
