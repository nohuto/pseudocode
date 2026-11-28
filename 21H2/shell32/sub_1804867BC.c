/*
 * XREFs of sub_1804867BC @ 0x1804867BC
 * Callers:
 *     sub_1804875FC @ 0x1804875FC (sub_1804875FC.c)
 *     sub_18048CDA4 @ 0x18048CDA4 (sub_18048CDA4.c)
 * Callees:
 *     sub_180544594 @ 0x180544594 (sub_180544594.c)
 */

__int64 __fastcall sub_1804867BC(__int64 a1, _QWORD *a2)
{
  if ( !byte_180706F28 )
    return 2147500037LL;
  *a2 = 0LL;
  return sub_180544594(1024LL, "* %", 0LL, 0LL, a2);
}
