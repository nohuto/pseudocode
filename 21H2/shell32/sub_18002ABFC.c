/*
 * XREFs of sub_18002ABFC @ 0x18002ABFC
 * Callers:
 *     sub_1800101B0 @ 0x1800101B0 (sub_1800101B0.c)
 *     sub_180010754 @ 0x180010754 (sub_180010754.c)
 *     sub_18002A7C0 @ 0x18002A7C0 (sub_18002A7C0.c)
 *     sub_180030360 @ 0x180030360 (sub_180030360.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18002ABFC(unsigned int a1)
{
  if ( a1 == 16 )
    return 0LL;
  if ( a1 <= 0x20 )
    return 1LL;
  if ( a1 <= 0x30 )
    return 2LL;
  return (unsigned int)(a1 > 0x60) + 3;
}
