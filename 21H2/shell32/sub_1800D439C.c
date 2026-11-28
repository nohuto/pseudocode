/*
 * XREFs of sub_1800D439C @ 0x1800D439C
 * Callers:
 *     sub_1800D42E0 @ 0x1800D42E0 (sub_1800D42E0.c)
 *     sub_180208070 @ 0x180208070 (sub_180208070.c)
 *     sub_180219668 @ 0x180219668 (sub_180219668.c)
 *     sub_18021ACF8 @ 0x18021ACF8 (sub_18021ACF8.c)
 * Callees:
 *     sub_1800D43E0 @ 0x1800D43E0 (sub_1800D43E0.c)
 *     sub_1800D6994 @ 0x1800D6994 (sub_1800D6994.c)
 */

__int64 __fastcall sub_1800D439C(__int64 a1)
{
  __int64 v1; // rcx

  if ( (unsigned int)sub_1800D6994(a1) )
    return 2;
  else
    return sub_1800D43E0(v1 + 400) != 0;
}
