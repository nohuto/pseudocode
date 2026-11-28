/*
 * XREFs of UrlpIsSafeType @ 0x1C014A994
 * Callers:
 *     UrlpAcceptChar @ 0x1C0231288 (UrlpAcceptChar.c)
 *     UrlpStringToULongLong @ 0x1C0231F64 (UrlpStringToULongLong.c)
 * Callees:
 *     <none>
 */

bool __fastcall UrlpIsSafeType(unsigned __int16 a1, unsigned __int8 a2)
{
  return (unsigned __int16)(a1 - 32) <= 0x5Fu && (g_IsSafe[a1 - 32] & a2) != 0;
}
