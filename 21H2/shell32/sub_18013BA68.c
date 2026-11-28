/*
 * XREFs of sub_18013BA68 @ 0x18013BA68
 * Callers:
 *     sub_1801433B0 @ 0x1801433B0 (sub_1801433B0.c)
 * Callees:
 *     sub_18013EC28 @ 0x18013EC28 (sub_18013EC28.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18013BA68(__int64 a1, const void *a2, __int64 a3)
{
  __int64 v5; // rbx

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1805CF188;
  v5 = a1 + 16;
  *(_DWORD *)(a1 + 16) = 0;
  __ExceptionPtrCopy((void *)(a1 + 24), a2);
  sub_18013EC28(v5 + 24, a3);
  return a1;
}
