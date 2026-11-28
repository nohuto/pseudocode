/*
 * XREFs of sub_1802BEC88 @ 0x1802BEC88
 * Callers:
 *     sub_1802BEE1C @ 0x1802BEE1C (sub_1802BEE1C.c)
 *     sub_1802BEF10 @ 0x1802BEF10 (sub_1802BEF10.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 */

__int64 __fastcall sub_1802BEC88(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 184);
  if ( v2 < 0 )
    sub_18005FD40(2 * v2);
  sub_18001757C((__int64 *)(a1 + 168));
  return sub_1800AD1D8(a1 + 40);
}
