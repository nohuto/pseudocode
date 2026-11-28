/*
 * XREFs of IsSpecialUrl @ 0x1800DB1E0
 * Callers:
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x1800DAE58 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x1800DB204 (GetUrlSchemeW.c)
 */

_BOOL8 IsSpecialUrl()
{
  return (unsigned int)GetUrlSchemeW() - 15 <= 2;
}
