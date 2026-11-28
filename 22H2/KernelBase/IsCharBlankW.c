/*
 * XREFs of IsCharBlankW @ 0x1800E6190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsCharBlankW(__int16 a1)
{
  return a1 == 9 || a1 == 32 || a1 == 160 || a1 == 12288 || a1 == -257;
}
