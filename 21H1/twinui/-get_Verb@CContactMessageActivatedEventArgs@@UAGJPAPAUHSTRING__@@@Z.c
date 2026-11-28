/*
 * XREFs of ?get_Verb@CContactMessageActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x103FE010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CContactMessageActivatedEventArgs::get_Verb(CContactMessageActivatedEventArgs *this, HSTRING *string)
{
  return WindowsCreateString(L"Windows.Contact.Message", 0x17u, string);
}
