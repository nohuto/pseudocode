/*
 * XREFs of ?ShowReplaceAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UAGJPAUHSTRING__@@PAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@UDateTime@86@PAPAU?$IAsyncOperation@PAUHSTRING__@@@86@@Z @ 0x101C5580
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@PAUIAppointment@Appointments@ApplicationModel@Windows@@ABURect@Foundation@6@W4Placement@Popups@UI@6@PAUDateTime@86@PAPAU?$IAsyncOperation@PAUHSTRING__@@@86@@Z @ 0x101C654C (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@PAUIAppointment.c)
 */

int __stdcall CBrokeredAppointmentsManager::ShowReplaceAppointmentWithPlacementAndDateAsync(
        int a1,
        HSTRING string,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        char a8,
        int a9,
        int a10,
        int a11)
{
  int v12[5]; // [esp+8h] [ebp-18h] BYREF

  v12[0] = a4;
  v12[1] = a5;
  v12[2] = a6;
  v12[3] = a7;
  return CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal(string, (int)v12, a8, (int)&a9, a11);
}
