/*
 * XREFs of ?ShowRemoveAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UAGJPAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PAPAU?$IAsyncOperation@_N@45@@Z @ 0x101C5500
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PAUDateTime@45@PAPAU?$IAsyncOperation@_N@45@@Z @ 0x101C6370 (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@URect@Foundation.c)
 */

int __stdcall CBrokeredAppointmentsManager::ShowRemoveAppointmentWithPlacementAsync(
        int a1,
        int a2,
        char a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  uintptr_t v9; // [esp-18h] [ebp-20h]

  HIDWORD(v9) = a8;
  LODWORD(v9) = 0;
  return CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal(v9, a2, a7, a3, a4, a5, a6);
}
