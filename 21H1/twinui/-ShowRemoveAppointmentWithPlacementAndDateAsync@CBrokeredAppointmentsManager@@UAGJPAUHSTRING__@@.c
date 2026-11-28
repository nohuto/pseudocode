/*
 * XREFs of ?ShowRemoveAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UAGJPAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@UDateTime@45@PAPAU?$IAsyncOperation@_N@45@@Z @ 0x101C54D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PAUDateTime@45@PAPAU?$IAsyncOperation@_N@45@@Z @ 0x101C6370 (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@URect@Foundation.c)
 */

int __stdcall CBrokeredAppointmentsManager::ShowRemoveAppointmentWithPlacementAndDateAsync(
        int a1,
        int a2,
        char a3,
        int a4,
        int a5,
        int a6,
        int a7,
        uintptr_t StackCookie,
        int a9)
{
  uintptr_t v10; // [esp-18h] [ebp-20h]

  HIDWORD(v10) = a9;
  LODWORD(v10) = &StackCookie;
  return CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal(v10, a2, a7, a3, a4, a5, a6);
}
