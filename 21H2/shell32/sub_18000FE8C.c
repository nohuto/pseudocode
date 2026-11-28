/*
 * XREFs of sub_18000FE8C @ 0x18000FE8C
 * Callers:
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z @ 0x18000FE50 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000FE8C(_QWORD *a1)
{
  void *v2; // rcx

  *a1 = &off_1805AEEC0;
  a1[2] = &off_1805AEEA0;
  a1[3] = &off_1805AEE80;
  v2 = (void *)a1[6];
  a1[6] = 0LL;
  CoTaskMemFree(v2);
  sub_1800056F0(a1 + 5);
  *a1 = &off_1805C0928;
  return sub_180034C18(a1 + 1);
}
