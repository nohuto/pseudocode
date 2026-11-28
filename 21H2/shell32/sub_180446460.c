/*
 * XREFs of sub_180446460 @ 0x180446460
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F0414 @ 0x1800F0414 (sub_1800F0414.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

DirectUI::Element *__fastcall sub_180446460(DirectUI::Element *lpMem, char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  v4 = (void *)*((_QWORD *)lpMem + 32);
  *((_QWORD *)lpMem + 32) = 0LL;
  CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)lpMem + 31);
  *((_QWORD *)lpMem + 31) = 0LL;
  CoTaskMemFree(v5);
  sub_1800F0414(lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
