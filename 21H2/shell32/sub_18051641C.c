/*
 * XREFs of sub_18051641C @ 0x18051641C
 * Callers:
 *     sub_1805164C4 @ 0x1805164C4 (sub_1805164C4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 */

__int64 __fastcall sub_18051641C(_QWORD *a1)
{
  void *v2; // rcx

  *a1 = off_1805F1EE8;
  a1[1] = off_1805F1F50;
  a1[2] = off_1805F1EB8;
  v2 = (void *)a1[9];
  a1[9] = 0LL;
  CoTaskMemFree(v2);
  sub_1800056F0(a1 + 8);
  sub_1800056F0(a1 + 7);
  return sub_1800139E0((__int64)a1);
}
