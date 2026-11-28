/*
 * XREFs of ?get_TileId@CLaunchActivatedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x69CF1110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CLaunchActivatedEventArgs::get_TileId(HSTRING *this, HSTRING *newString)
{
  return WindowsDuplicateString(this[8], newString);
}
