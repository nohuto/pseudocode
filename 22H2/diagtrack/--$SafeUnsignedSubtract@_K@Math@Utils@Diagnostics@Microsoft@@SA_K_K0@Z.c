/*
 * XREFs of ??$SafeUnsignedSubtract@_K@Math@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180113018
 * Callers:
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801A3100 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801A4EC8 (-IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Math::SafeUnsignedSubtract<unsigned __int64>(
        unsigned __int64 a1,
        unsigned __int64 a2)
{
  return (a1 - a2) & -(__int64)(a2 < a1);
}
