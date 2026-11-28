/*
 * XREFs of sub_18014FD30 @ 0x18014FD30
 * Callers:
 *     sub_18015084C @ 0x18015084C (sub_18015084C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180323794 @ 0x180323794 (sub_180323794.c)
 */

_QWORD *__fastcall sub_18014FD30(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *result; // rax

  v2 = 0LL;
  v3 = sub_180114470(0x18uLL);
  v4 = v3;
  if ( v3 )
  {
    sub_180323794(v3);
    v2 = v4;
    *v4 = &off_1805CF630;
  }
  result = a1;
  *a1 = v2;
  return result;
}
