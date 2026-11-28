/*
 * XREFs of sub_180232044 @ 0x180232044
 * Callers:
 *     sub_180232B84 @ 0x180232B84 (sub_180232B84.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180232044(__int64 a1, __int64 a2)
{
  *(_DWORD *)a1 = 1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 56) = a2;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  return a1;
}
