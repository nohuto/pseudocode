/*
 * XREFs of sub_1801137C0 @ 0x1801137C0
 * Callers:
 *     sub_1801651C0 @ 0x1801651C0 (sub_1801651C0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 *     sub_18012B468 @ 0x18012B468 (sub_18012B468.c)
 */

__int64 sub_1801137C0()
{
  _QWORD *v0; // rbx
  __int64 result; // rax

  v0 = qword_180704280;
  qword_180704280 = 0LL;
  if ( v0 )
  {
    sub_18012B468(v0, v0, *(_QWORD *)(*v0 + 8LL));
    sub_180120238(*v0, 72LL);
    return sub_18011498C(v0);
  }
  return result;
}
