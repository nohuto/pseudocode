/*
 * XREFs of ?ShowAddAppointmentAsync@CBrokeredAppointmentsManager@@UAGJPAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@PAPAU?$IAsyncOperation@PAUHSTRING__@@@75@@Z @ 0x101C5400
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@ABURect@Foundation@5@W4Placement@Popups@UI@5@PAPAU?$IAsyncOperation@PAUHSTRING__@@@75@@Z @ 0x101C5C9B (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@Appl.c)
 */

int __stdcall CBrokeredAppointmentsManager::ShowAddAppointmentAsync(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  _DWORD v8[5]; // [esp+8h] [ebp-18h] BYREF

  v8[0] = a3;
  v8[1] = a4;
  v8[2] = a5;
  v8[3] = a6;
  return CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal(a2, v8, 0, a7);
}
