/*
 * XREFs of sub_1800DB780 @ 0x1800DB780
 * Callers:
 *     sub_1800DB5E0 @ 0x1800DB5E0 (sub_1800DB5E0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800DB780(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805C4030;
  *(_QWORD *)(a1 + 8) = off_1805C4008;
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return a1;
}
