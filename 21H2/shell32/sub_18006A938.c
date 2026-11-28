/*
 * XREFs of sub_18006A938 @ 0x18006A938
 * Callers:
 *     sub_180011DC0 @ 0x180011DC0 (sub_180011DC0.c)
 *     sub_180020BB0 @ 0x180020BB0 (sub_180020BB0.c)
 *     sub_180109360 @ 0x180109360 (sub_180109360.c)
 *     sub_1801E2540 @ 0x1801E2540 (sub_1801E2540.c)
 *     sub_1801E69E0 @ 0x1801E69E0 (sub_1801E69E0.c)
 *     sub_1801E6C60 @ 0x1801E6C60 (sub_1801E6C60.c)
 *     sub_180310AD4 @ 0x180310AD4 (sub_180310AD4.c)
 *     sub_180310C10 @ 0x180310C10 (sub_180310C10.c)
 *     sub_180310CEC @ 0x180310CEC (sub_180310CEC.c)
 *     sub_180312514 @ 0x180312514 (sub_180312514.c)
 *     sub_1803145B0 @ 0x1803145B0 (sub_1803145B0.c)
 *     sub_180314720 @ 0x180314720 (sub_180314720.c)
 *     sub_180314860 @ 0x180314860 (sub_180314860.c)
 *     sub_180314A90 @ 0x180314A90 (sub_180314A90.c)
 *     ?AddExternalStatistics@SchedulerBase@details@Concurrency@@QEAAXPEAVExternalStatistics@23@@Z @ 0x180314AB0 (-AddExternalStatistics@SchedulerBase@details@Concurrency@@QEAAXPEAVExternalStatistics@23@@Z.c)
 *     sub_180314AD0 @ 0x180314AD0 (sub_180314AD0.c)
 *     sub_18034FFF4 @ 0x18034FFF4 (sub_18034FFF4.c)
 *     sub_180358840 @ 0x180358840 (sub_180358840.c)
 *     sub_1803EE75C @ 0x1803EE75C (sub_1803EE75C.c)
 *     sub_1803EEB00 @ 0x1803EEB00 (sub_1803EEB00.c)
 *     sub_18042A11C @ 0x18042A11C (sub_18042A11C.c)
 *     sub_18049EFC0 @ 0x18049EFC0 (sub_18049EFC0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18006A938(HWND *a1)
{
  HWND v1; // rdx
  BOOL result; // eax

  v1 = *a1;
  result = 1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return DestroyWindow(v1);
  }
  return result;
}
