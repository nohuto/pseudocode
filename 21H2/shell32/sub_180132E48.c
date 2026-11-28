/*
 * XREFs of sub_180132E48 @ 0x180132E48
 * Callers:
 *     sub_180135498 @ 0x180135498 (sub_180135498.c)
 *     sub_1804372F0 @ 0x1804372F0 (sub_1804372F0.c)
 * Callees:
 *     sub_180132960 @ 0x180132960 (sub_180132960.c)
 *     sub_180132C8C @ 0x180132C8C (sub_180132C8C.c)
 */

char __fastcall sub_180132E48(volatile signed __int32 *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  sub_180132960(a1, &v4);
  v2 = v4 & 1;
  sub_180132C8C(a1, v4 & 1, 3u);
  return v2;
}
