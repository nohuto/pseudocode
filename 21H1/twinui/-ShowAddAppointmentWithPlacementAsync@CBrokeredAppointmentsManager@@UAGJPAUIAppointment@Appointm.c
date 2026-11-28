/*
 * XREFs of ?ShowAddAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UAGJPAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PAPAU?$IAsyncOperation@PAUHSTRING__@@@75@@Z @ 0x101C5450
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@ApplicationModel@Windows@@ABURect@Foundation@5@W4Placement@Popups@UI@5@PAPAU?$IAsyncOperation@PAUHSTRING__@@@75@@Z @ 0x101C5C9B (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CGJPAUIAppointment@Appointments@Appl.c)
 */

int __stdcall CBrokeredAppointmentsManager::ShowAddAppointmentWithPlacementAsync(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  _DWORD v9[5]; // [esp+8h] [ebp-18h] BYREF

  v9[0] = a3;
  v9[1] = a4;
  v9[2] = a5;
  v9[3] = a6;
  return CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal(a2, v9, a7, a8);
}
