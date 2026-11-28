/*
 * XREFs of sub_1804BEFD8 @ 0x1804BEFD8
 * Callers:
 *     sub_1804BF00C @ 0x1804BF00C (sub_1804BF00C.c)
 *     sub_1804BF490 @ 0x1804BF490 (sub_1804BF490.c)
 * Callees:
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 */

__int64 __fastcall sub_1804BEFD8(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 104);
  if ( v2 < 0 )
    sub_18005FD40(2 * v2);
  return sub_18001757C((__int64 *)(a1 + 24));
}
