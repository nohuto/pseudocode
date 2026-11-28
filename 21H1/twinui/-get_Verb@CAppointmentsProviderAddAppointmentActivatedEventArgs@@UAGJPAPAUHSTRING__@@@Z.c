/*
 * XREFs of ?get_Verb@CAppointmentsProviderAddAppointmentActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x101C7440
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CAppointmentsProviderAddAppointmentActivatedEventArgs::get_Verb(
        CAppointmentsProviderAddAppointmentActivatedEventArgs *this,
        HSTRING *newString)
{
  HSTRING string; // [esp+4h] [ebp-1Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+8h] [ebp-18h] BYREF

  if ( WindowsCreateStringReference(L"Windows.AppointmentsProvider.AddAppointment", 0x2Bu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return WindowsDuplicateString(string, newString);
}
