/*
 * XREFs of ?get_Verb@CContactVideoCallActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x103FE050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CContactVideoCallActivatedEventArgs::get_Verb(
        CContactVideoCallActivatedEventArgs *this,
        HSTRING *string)
{
  return WindowsCreateString(L"Windows.Contact.VideoCall", 0x19u, string);
}
