/*
 * XREFs of sub_18041CB6C @ 0x18041CB6C
 * Callers:
 *     sub_180131010 @ 0x180131010 (sub_180131010.c)
 *     sub_18041CDA0 @ 0x18041CDA0 (sub_18041CDA0.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 */

_QWORD *__fastcall sub_18041CB6C(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rax

  sub_180055200((__int64)a1);
  a1[1] = a2[1];
  a1[2] = a2[2];
  v4 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *a1 = v4;
  return a1;
}
