/*
 * XREFs of sub_1802B8710 @ 0x1802B8710
 * Callers:
 *     SHELL32_740 @ 0x1802BA8C0 (SHELL32_740.c)
 *     sub_180341730 @ 0x180341730 (sub_180341730.c)
 *     sub_180479EAC @ 0x180479EAC (sub_180479EAC.c)
 * Callees:
 *     sub_18000CCE0 @ 0x18000CCE0 (sub_18000CCE0.c)
 */

__int64 __fastcall sub_1802B8710(__int64 a1, void *a2, __int64 a3, __int64 a4, __int64 a5)
{
  sub_18000CCE0(a1, a2, a3, a4, a5);
  *(_QWORD *)a1 = off_1805DA5D8;
  *(_QWORD *)(a1 + 8) = off_1805DA598;
  *(_QWORD *)(a1 + 16) = off_1805DA660;
  *(_QWORD *)(a1 + 24) = off_1805DA640;
  *(_DWORD *)(a1 + 2088) = 0;
  *(_QWORD *)(a1 + 2096) = 0LL;
  *(_QWORD *)(a1 + 2104) = 0LL;
  return a1;
}
