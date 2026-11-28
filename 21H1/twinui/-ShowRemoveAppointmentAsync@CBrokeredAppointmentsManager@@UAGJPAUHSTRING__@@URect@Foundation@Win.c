/*
 * XREFs of ?ShowRemoveAppointmentAsync@CBrokeredAppointmentsManager@@UAGJPAUHSTRING__@@URect@Foundation@Windows@@PAPAU?$IAsyncOperation@_N@45@@Z @ 0x101C54A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PAUDateTime@45@PAPAU?$IAsyncOperation@_N@45@@Z @ 0x101C6370 (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@URect@Foundation.c)
 */

int __stdcall CBrokeredAppointmentsManager::ShowRemoveAppointmentAsync(
        int a1,
        int a2,
        char a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  uintptr_t v8; // [esp-18h] [ebp-20h]

  HIDWORD(v8) = a7;
  LODWORD(v8) = 0;
  return CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal(v8, a2, 0, a3, a4, a5, a6);
}
