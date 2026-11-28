/*
 * XREFs of sub_1805336B8 @ 0x1805336B8
 * Callers:
 *     sub_18026F2F0 @ 0x18026F2F0 (sub_18026F2F0.c)
 *     sub_18026F3D0 @ 0x18026F3D0 (sub_18026F3D0.c)
 *     sub_18026F590 @ 0x18026F590 (sub_18026F590.c)
 *     sub_18026F9B0 @ 0x18026F9B0 (sub_18026F9B0.c)
 *     sub_180533770 @ 0x180533770 (sub_180533770.c)
 * Callees:
 *     sub_180532D48 @ 0x180532D48 (sub_180532D48.c)
 */

__int64 __fastcall sub_1805336B8(__int64 a1, IUnknown *a2)
{
  __int64 result; // rax

  result = 1LL;
  if ( a2 )
    return (unsigned int)sub_180532D48(a2, 0LL) != 0 ? 1048577 : 257;
  return result;
}
