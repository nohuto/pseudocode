/*
 * XREFs of sub_1800B54EC @ 0x1800B54EC
 * Callers:
 *     sub_1800B555C @ 0x1800B555C (sub_1800B555C.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B54EC(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805BFB98;
  *(_QWORD *)(a1 + 1192) = 0LL;
  *(_DWORD *)(a1 + 1200) = 1;
  *(_QWORD *)(a1 + 1224) = off_1805D53D0;
  *(_DWORD *)(a1 + 2844) &= 0xFFFFFFF8;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return a1;
}
