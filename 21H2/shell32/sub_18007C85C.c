/*
 * XREFs of sub_18007C85C @ 0x18007C85C
 * Callers:
 *     sub_18007C920 @ 0x18007C920 (sub_18007C920.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18007C85C(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805BD868;
  *(_QWORD *)(a1 + 8) = off_1805BD840;
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return a1;
}
