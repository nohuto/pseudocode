/*
 * XREFs of sub_1802A4708 @ 0x1802A4708
 * Callers:
 *     sub_1802A55B8 @ 0x1802A55B8 (sub_1802A55B8.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1802A4770 @ 0x1802A4770 (sub_1802A4770.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1802A4708(__int64 *a1)
{
  LPVOID v2; // rcx
  __int64 v3; // rax

  v2 = sub_180114470(0x18uLL);
  v3 = 0LL;
  if ( v2 )
    v3 = sub_1802A4770(v2);
  *a1 = v3;
  return a1;
}
