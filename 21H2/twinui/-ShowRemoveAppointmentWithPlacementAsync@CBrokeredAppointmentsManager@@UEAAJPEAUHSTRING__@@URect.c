/*
 * XREFs of ?ShowRemoveAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x180163FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x180165128 (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundatio.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::ShowRemoveAppointmentWithPlacementAsync(
        __int64 a1,
        HSTRING a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  return CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal(a2, a5);
}
