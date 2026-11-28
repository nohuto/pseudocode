/*
 * XREFs of sub_18009FE84 @ 0x18009FE84
 * Callers:
 *     sub_18009FDCC @ 0x18009FDCC (sub_18009FDCC.c)
 *     sub_1801DCBB0 @ 0x1801DCBB0 (sub_1801DCBB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18009FE84(__int64 a1)
{
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)a1, 0, 0);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  return a1;
}
