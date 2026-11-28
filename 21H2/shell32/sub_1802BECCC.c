/*
 * XREFs of sub_1802BECCC @ 0x1802BECCC
 * Callers:
 *     sub_1802BEC7C @ 0x1802BEC7C (sub_1802BEC7C.c)
 *     sub_1802BEF50 @ 0x1802BEF50 (sub_1802BEF50.c)
 *     sub_1802BF090 @ 0x1802BF090 (sub_1802BF090.c)
 * Callees:
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 */

__int64 __fastcall sub_1802BECCC(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 < 0 )
    sub_18005FD40(2 * v2);
  return sub_18001757C((__int64 *)(a1 + 56));
}
