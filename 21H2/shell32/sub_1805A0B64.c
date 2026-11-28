/*
 * XREFs of sub_1805A0B64 @ 0x1805A0B64
 * Callers:
 *     sub_1805A07F0 @ 0x1805A07F0 (sub_1805A07F0.c)
 *     sub_1805A4104 @ 0x1805A4104 (sub_1805A4104.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1805A0704 @ 0x1805A0704 (sub_1805A0704.c)
 */

_QWORD **__fastcall sub_1805A0B64(_QWORD **a1)
{
  _QWORD *v1; // rdi

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    sub_1805A0704(v1);
    sub_18011498C(v1);
  }
  return a1;
}
