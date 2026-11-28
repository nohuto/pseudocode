/*
 * XREFs of ?get_Verb@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x101C7540
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QAE@AAY0CL@$$CBG@Z @ 0x101BDAAD (--$-0$0CL@@StringReference@Internal@Windows@@QAE@AAY0CL@$$CBG@Z.c)
 */

HRESULT __stdcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::get_Verb(
        CAppointmentsProviderShowTimeFrameActivatedEventArgs *this,
        HSTRING *newString)
{
  HSTRING *v2; // eax
  HSTRING string; // [esp+4h] [ebp-1Ch] BYREF

  v2 = Windows::Internal::StringReference::StringReference(&string, L"Windows.AppointmentsProvider.ShowTimeFrame");
  return WindowsDuplicateString(*v2, newString);
}
