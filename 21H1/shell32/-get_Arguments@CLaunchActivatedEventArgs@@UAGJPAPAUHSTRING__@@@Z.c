/*
 * XREFs of ?get_Arguments@CLaunchActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x69CF10B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CLaunchActivatedEventArgs::get_Arguments(HSTRING *this, HSTRING *newString)
{
  return WindowsDuplicateString(this[7], newString);
}
