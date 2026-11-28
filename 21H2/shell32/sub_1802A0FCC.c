/*
 * XREFs of sub_1802A0FCC @ 0x1802A0FCC
 * Callers:
 *     sub_1802A385C @ 0x1802A385C (sub_1802A385C.c)
 * Callees:
 *     sub_180099F60 @ 0x180099F60 (sub_180099F60.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802A09B8 @ 0x1802A09B8 (sub_1802A09B8.c)
 */

unsigned int *__fastcall sub_1802A0FCC(
        int a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        _WORD *Src)
{
  unsigned int *v12; // rax
  unsigned int *v13; // rbx

  v12 = (unsigned int *)sub_180114470(0x10uLL);
  v13 = v12;
  if ( v12 )
  {
    *(_QWORD *)v12 = 0LL;
    v12[2] = a3;
    v12[3] = a4;
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 && !(unsigned int)sub_180099F60((__int64)v13, a1, a2, a5, a6, a7, Src) )
  {
    sub_1802A09B8(v13);
    return 0LL;
  }
  return v13;
}
