/*
 * XREFs of sub_180019A0C @ 0x180019A0C
 * Callers:
 *     sub_1800199E0 @ 0x1800199E0 (sub_1800199E0.c)
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

char *__fastcall sub_180019A0C(char *lpMem)
{
  void *v2; // rcx

  *(_QWORD *)lpMem = &off_1805B1310;
  v2 = (void *)*((_QWORD *)lpMem + 7);
  if ( v2 )
  {
    sub_180048D20(v2);
    *((_QWORD *)lpMem + 7) = 0LL;
  }
  PropVariantClear((PROPVARIANT *)(lpMem + 32));
  sub_18011498C(lpMem);
  return lpMem;
}
