/*
 * XREFs of sub_1800139E0 @ 0x1800139E0
 * Callers:
 *     sub_180013984 @ 0x180013984 (sub_180013984.c)
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_1 @ 0x180251EF4 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_1.c)
 *     sub_18051356C @ 0x18051356C (sub_18051356C.c)
 *     sub_18051641C @ 0x18051641C (sub_18051641C.c)
 *     sub_180519AB0 @ 0x180519AB0 (sub_180519AB0.c)
 *     sub_180519B34 @ 0x180519B34 (sub_180519B34.c)
 *     sub_180523F8A @ 0x180523F8A (sub_180523F8A.c)
 *     sub_180523F9C @ 0x180523F9C (sub_180523F9C.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800139E0(__int64 a1)
{
  *(_QWORD *)a1 = off_1805B01A8;
  *(_QWORD *)(a1 + 8) = off_1805B0188;
  *(_QWORD *)(a1 + 16) = off_1805B0158;
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  sub_180034C18(a1 + 40);
  *(_QWORD *)(a1 + 16) = &off_1805C0928;
  return sub_180034C18(a1 + 24);
}
