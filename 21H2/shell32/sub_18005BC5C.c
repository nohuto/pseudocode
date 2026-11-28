/*
 * XREFs of sub_18005BC5C @ 0x18005BC5C
 * Callers:
 *     sub_1800AE0FC @ 0x1800AE0FC (sub_1800AE0FC.c)
 *     sub_1804E022C @ 0x1804E022C (sub_1804E022C.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

_QWORD *__fastcall sub_18005BC5C(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = (_QWORD *)sub_180114470(72LL, &unk_180704D38);
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
    v2[5] = 0LL;
    v2[6] = 0LL;
    v2[8] = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  return a1;
}
