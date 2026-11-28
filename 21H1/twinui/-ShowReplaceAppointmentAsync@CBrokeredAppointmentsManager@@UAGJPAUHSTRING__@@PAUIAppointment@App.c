/*
 * XREFs of ?ShowReplaceAppointmentAsync@CBrokeredAppointmentsManager@@UAGJPAUHSTRING__@@PAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@PAPAU?$IAsyncOperation@PAUHSTRING__@@@86@@Z @ 0x101C5530
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@PAUIAppointment@Appointments@ApplicationModel@Windows@@ABURect@Foundation@6@W4Placement@Popups@UI@6@PAUDateTime@86@PAPAU?$IAsyncOperation@PAUHSTRING__@@@86@@Z @ 0x101C654C (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUHSTRING__@@PAUIAppointment.c)
 */

int __stdcall CBrokeredAppointmentsManager::ShowReplaceAppointmentAsync(
        int a1,
        HSTRING string,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  int v9[5]; // [esp+8h] [ebp-18h] BYREF

  v9[0] = a4;
  v9[1] = a5;
  v9[2] = a6;
  v9[3] = a7;
  return CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal(string, (int)v9, 0, 0, a8);
}
