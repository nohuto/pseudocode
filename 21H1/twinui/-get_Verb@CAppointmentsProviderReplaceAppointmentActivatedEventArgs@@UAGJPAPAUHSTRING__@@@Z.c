/*
 * XREFs of ?get_Verb@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x101C74E0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::get_Verb(
        CAppointmentsProviderReplaceAppointmentActivatedEventArgs *this,
        HSTRING *newString)
{
  HSTRING string; // [esp+4h] [ebp-1Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+8h] [ebp-18h] BYREF

  if ( WindowsCreateStringReference(L"Windows.AppointmentsProvider.ReplaceAppointment", 0x2Fu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return WindowsDuplicateString(string, newString);
}
