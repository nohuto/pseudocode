/*
 * XREFs of ?ShowReplaceAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UAGJPAUHSTRING__@@PAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@PAPAU?$IAsyncOperation@PAUHSTRING__@@@86@@Z @ 0x101C55E0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@PAUIAppointment@Appointments@ApplicationModel@Windows@@ABURect@Foundation@6@W4Placement@Popups@UI@6@PAUDateTime@86@PAPAU?$IAsyncOperation@PAUHSTRING__@@@86@@Z @ 0x101C654C (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@PAUIAppointment.c)
 */

int __stdcall CBrokeredAppointmentsManager::ShowReplaceAppointmentWithPlacementAsync(
        int a1,
        HSTRING string,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        char a8,
        int a9)
{
  int v10[5]; // [esp+8h] [ebp-18h] BYREF

  v10[0] = a4;
  v10[1] = a5;
  v10[2] = a6;
  v10[3] = a7;
  return CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal(string, (int)v10, a8, 0, a9);
}
