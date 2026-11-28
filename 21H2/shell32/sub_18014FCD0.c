/*
 * XREFs of sub_18014FCD0 @ 0x18014FCD0
 * Callers:
 *     sub_18015084C @ 0x18015084C (sub_18015084C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180323744 @ 0x180323744 (sub_180323744.c)
 */

_QWORD *__fastcall sub_18014FCD0(_QWORD *a1)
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
    sub_180323744(v3);
    v2 = v4;
    *v4 = &off_1805CF658;
  }
  result = a1;
  *a1 = v2;
  return result;
}
