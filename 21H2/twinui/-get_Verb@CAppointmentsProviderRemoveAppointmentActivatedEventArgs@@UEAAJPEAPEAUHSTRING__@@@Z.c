/*
 * XREFs of ?get_Verb@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180166410
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x18002C858 (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 */

HRESULT __fastcall CAppointmentsProviderRemoveAppointmentActivatedEventArgs::get_Verb(
        CAppointmentsProviderRemoveAppointmentActivatedEventArgs *this,
        HSTRING *a2)
{
  HSTRING *v3; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v3 = Windows::Internal::StringReference::StringReference(&string, L"Windows.AppointmentsProvider.RemoveAppointment");
  return WindowsDuplicateString(*v3, a2);
}
