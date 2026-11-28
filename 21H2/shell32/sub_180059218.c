/*
 * XREFs of sub_180059218 @ 0x180059218
 * Callers:
 *     sub_1800150B0 @ 0x1800150B0 (sub_1800150B0.c)
 *     sub_180046BB0 @ 0x180046BB0 (sub_180046BB0.c)
 *     sub_180069730 @ 0x180069730 (sub_180069730.c)
 *     sub_1800DB45C @ 0x1800DB45C (sub_1800DB45C.c)
 *     sub_1800E7520 @ 0x1800E7520 (sub_1800E7520.c)
 *     sub_1800E7EC8 @ 0x1800E7EC8 (sub_1800E7EC8.c)
 *     sub_1800E979C @ 0x1800E979C (sub_1800E979C.c)
 *     sub_1800F3710 @ 0x1800F3710 (sub_1800F3710.c)
 *     sub_1800F41AC @ 0x1800F41AC (sub_1800F41AC.c)
 *     sub_1800F595C @ 0x1800F595C (sub_1800F595C.c)
 *     sub_1800F74A0 @ 0x1800F74A0 (sub_1800F74A0.c)
 *     sub_180106130 @ 0x180106130 (sub_180106130.c)
 *     sub_18010BD70 @ 0x18010BD70 (sub_18010BD70.c)
 *     sub_18020F8F0 @ 0x18020F8F0 (sub_18020F8F0.c)
 *     sub_18026752C @ 0x18026752C (sub_18026752C.c)
 *     sub_180267EA0 @ 0x180267EA0 (sub_180267EA0.c)
 *     sub_180299850 @ 0x180299850 (sub_180299850.c)
 *     sub_18031B420 @ 0x18031B420 (sub_18031B420.c)
 *     sub_180360540 @ 0x180360540 (sub_180360540.c)
 *     sub_1803654CC @ 0x1803654CC (sub_1803654CC.c)
 *     sub_180366FD4 @ 0x180366FD4 (sub_180366FD4.c)
 *     sub_180384100 @ 0x180384100 (sub_180384100.c)
 *     sub_1803844D0 @ 0x1803844D0 (sub_1803844D0.c)
 *     sub_1803AB860 @ 0x1803AB860 (sub_1803AB860.c)
 *     sub_1803C3000 @ 0x1803C3000 (sub_1803C3000.c)
 *     sub_1803EC8C0 @ 0x1803EC8C0 (sub_1803EC8C0.c)
 *     sub_1803ED690 @ 0x1803ED690 (sub_1803ED690.c)
 *     sub_1803ED880 @ 0x1803ED880 (sub_1803ED880.c)
 *     sub_1803ED900 @ 0x1803ED900 (sub_1803ED900.c)
 *     sub_1803EDDBC @ 0x1803EDDBC (sub_1803EDDBC.c)
 *     sub_1803EDF48 @ 0x1803EDF48 (sub_1803EDF48.c)
 *     sub_1804509E0 @ 0x1804509E0 (sub_1804509E0.c)
 *     sub_1804AD480 @ 0x1804AD480 (sub_1804AD480.c)
 *     sub_1804E0FD8 @ 0x1804E0FD8 (sub_1804E0FD8.c)
 *     sub_1804E2240 @ 0x1804E2240 (sub_1804E2240.c)
 *     sub_18053D204 @ 0x18053D204 (sub_18053D204.c)
 * Callees:
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 */

_BOOL8 __fastcall sub_180059218(volatile __int64 *a1, void *a2)
{
  BOOL v3; // ebx
  __int64 v4; // rax
  void *v5; // rax

  v3 = 1;
  if ( a2 )
  {
    v4 = SHELL32_20(a2);
    v3 = v4 != 0;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = (void *)_InterlockedExchange64(a1, v4);
  if ( v5 )
    CoTaskMemFree(v5);
  return v3;
}
