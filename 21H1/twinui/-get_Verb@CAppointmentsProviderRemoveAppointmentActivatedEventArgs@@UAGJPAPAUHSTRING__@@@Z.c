/*
 * XREFs of ?get_Verb@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x101C74A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QAE@AAY0CP@$$CBG@Z @ 0x100AA6E6 (--$-0$0CP@@StringReference@Internal@Windows@@QAE@AAY0CP@$$CBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CAppointmentsProviderRemoveAppointmentActivatedEventArgs::get_Verb(
        CAppointmentsProviderRemoveAppointmentActivatedEventArgs *this,
        HSTRING *newString)
{
  HSTRING *v2; // eax
  HSTRING string; // [esp+4h] [ebp-1Ch] BYREF

  v2 = Windows::Internal::StringReference::StringReference(&string, L"Windows.AppointmentsProvider.RemoveAppointment");
  return WindowsDuplicateString(*v2, newString);
}
