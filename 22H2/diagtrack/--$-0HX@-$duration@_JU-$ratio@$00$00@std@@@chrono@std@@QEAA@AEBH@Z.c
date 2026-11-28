/*
 * XREFs of ??$?0HX@?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@QEAA@AEBH@Z @ 0x180146F3C
 * Callers:
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A27F4 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801A3100 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::chrono::duration<__int64,std::ratio<1,1>>::duration<__int64,std::ratio<1,1>>(
        _QWORD *a1,
        int *a2)
{
  *a1 = *a2;
  return a1;
}
