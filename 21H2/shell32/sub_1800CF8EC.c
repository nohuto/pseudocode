/*
 * XREFs of sub_1800CF8EC @ 0x1800CF8EC
 * Callers:
 *     sub_1800CE3CC @ 0x1800CE3CC (sub_1800CE3CC.c)
 * Callees:
 *     sub_1800BBDBC @ 0x1800BBDBC (sub_1800BBDBC.c)
 *     sub_1800CF9D8 @ 0x1800CF9D8 (sub_1800CF9D8.c)
 *     sub_1800CFD4C @ 0x1800CFD4C (sub_1800CFD4C.c)
 */

__int64 __fastcall sub_1800CF8EC(_DWORD *a1)
{
  int v2; // ebx

  a1[319] = 0;
  sub_1800CFD4C(a1, 1LL);
  sub_1800CF9D8((unsigned int)a1[281], &unk_180621C50, a1 + 203);
  v2 = a1[164];
  sub_1800BBDBC((__int64)a1, v2);
  a1[164] = v2;
  return 0LL;
}
