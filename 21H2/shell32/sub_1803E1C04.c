/*
 * XREFs of sub_1803E1C04 @ 0x1803E1C04
 * Callers:
 *     sub_1803E3880 @ 0x1803E3880 (sub_1803E3880.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803E1C04(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = &off_1805E46A0;
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v2 = a1 + 32;
  *(_OWORD *)v2 = 0LL;
  *(_OWORD *)(v2 + 16) = 0LL;
  *(_QWORD *)(v2 + 32) = 0LL;
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)v2);
  *(_QWORD *)(a1 + 24) = SHCORE_188(sub_1803E36F0, -3LL, 0LL, 0LL, 0LL, a1);
  return a1;
}
