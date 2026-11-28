/*
 * XREFs of ?get_Verb@CContactMapActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x103FDFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CContactMapActivatedEventArgs::get_Verb(CContactMapActivatedEventArgs *this, HSTRING *string)
{
  return WindowsCreateString(L"Windows.Contact.Map", 0x13u, string);
}
