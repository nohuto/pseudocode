/*
 * XREFs of sub_18014ED54 @ 0x18014ED54
 * Callers:
 *     sub_18014ACB0 @ 0x18014ACB0 (sub_18014ACB0.c)
 *     sub_18014EE28 @ 0x18014EE28 (sub_18014EE28.c)
 * Callees:
 *     sub_180148CC0 @ 0x180148CC0 (sub_180148CC0.c)
 */

__int64 __fastcall sub_18014ED54(_QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  v1 = (_QWORD *)*a1;
  result = sub_180148CC0((__int64)a1, (__int64)a1, *(__int64 **)(*a1 + 8LL));
  v1[1] = v1;
  *v1 = v1;
  v1[2] = v1;
  a1[1] = 0LL;
  return result;
}
