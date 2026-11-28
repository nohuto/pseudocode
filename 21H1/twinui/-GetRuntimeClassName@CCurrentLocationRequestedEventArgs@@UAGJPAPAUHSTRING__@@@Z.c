/*
 * XREFs of ?GetRuntimeClassName@CCurrentLocationRequestedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x10318800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCurrentLocationRequestedEventArgs::GetRuntimeClassName(
        CCurrentLocationRequestedEventArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.CurrentLocationRequestedEventArgs", 0x42u, string);
}
