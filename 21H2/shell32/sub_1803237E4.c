/*
 * XREFs of sub_1803237E4 @ 0x1803237E4
 * Callers:
 *     SHELL32_CreateDefaultOperationDataProvider @ 0x1802CBFB0 (SHELL32_CreateDefaultOperationDataProvider.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803237E4(__int64 a1)
{
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)a1 = &off_1805DEC48;
  *(_QWORD *)(a1 + 8) = off_1805DEC18;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 4;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  return a1;
}
