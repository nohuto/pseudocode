/*
 * XREFs of sub_18000D884 @ 0x18000D884
 * Callers:
 *     sub_18000D1F0 @ 0x18000D1F0 (sub_18000D1F0.c)
 *     sub_18005ECE8 @ 0x18005ECE8 (sub_18005ECE8.c)
 * Callees:
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     memset @ 0x18011552C (memset.c)
 */

_QWORD *__fastcall sub_18000D884(_QWORD *a1, unsigned __int64 a2)
{
  size_t v3; // rsi
  void *v4; // rax
  void *v5; // rbx
  _QWORD *result; // rax

  v3 = 24 * a2;
  if ( !is_mul_ok(a2, 0x18uLL) )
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
