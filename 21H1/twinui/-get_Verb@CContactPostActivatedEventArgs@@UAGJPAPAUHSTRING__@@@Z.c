/*
 * XREFs of ?get_Verb@CContactPostActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x103FE030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CContactPostActivatedEventArgs::get_Verb(CContactPostActivatedEventArgs *this, HSTRING *string)
{
  return WindowsCreateString(L"Windows.Contact.Post", 0x14u, string);
}
