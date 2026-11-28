/*
 * XREFs of sub_1800506F4 @ 0x1800506F4
 * Callers:
 *     sub_18004FF10 @ 0x18004FF10 (sub_18004FF10.c)
 *     sub_180050518 @ 0x180050518 (sub_180050518.c)
 *     sub_18005ECE8 @ 0x18005ECE8 (sub_18005ECE8.c)
 *     sub_18009A630 @ 0x18009A630 (sub_18009A630.c)
 *     sub_1800B2BC0 @ 0x1800B2BC0 (sub_1800B2BC0.c)
 *     sub_1800C3F6C @ 0x1800C3F6C (sub_1800C3F6C.c)
 *     sub_1805A726C @ 0x1805A726C (sub_1805A726C.c)
 * Callees:
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     memset @ 0x18011552C (memset.c)
 */

_QWORD *__fastcall sub_1800506F4(_QWORD *a1, unsigned __int64 a2)
{
  size_t v3; // rsi
  void *v4; // rax
  void *v5; // rbx
  _QWORD *result; // rax

  v3 = 20 * a2;
  if ( !is_mul_ok(a2, 0x14uLL) )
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
