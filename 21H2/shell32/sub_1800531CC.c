/*
 * XREFs of sub_1800531CC @ 0x1800531CC
 * Callers:
 *     sub_180052C00 @ 0x180052C00 (sub_180052C00.c)
 *     sub_180052E3C @ 0x180052E3C (sub_180052E3C.c)
 *     sub_1800AD940 @ 0x1800AD940 (sub_1800AD940.c)
 *     sub_1805A6F90 @ 0x1805A6F90 (sub_1805A6F90.c)
 * Callees:
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     memset @ 0x18011552C (memset.c)
 */

_QWORD *__fastcall sub_1800531CC(_QWORD *a1, unsigned __int64 a2)
{
  size_t v3; // rsi
  void *v4; // rax
  void *v5; // rbx
  _QWORD *result; // rax

  v3 = 4 * a2;
  if ( !is_mul_ok(a2, 4uLL) )
    v3 = -1LL;
  v4 = (void *)sub_180114E20(v3, &unk_180704D38);
  v5 = v4;
  if ( v4 )
    memset(v4, 0, v3);
  else
    v5 = 0LL;
  result = a1;
  *a1 = v5;
  return result;
}
