/*
 * XREFs of ?GetRuntimeClassName@CTargetFileRequestedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x1031C590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTargetFileRequestedEventArgs::GetRuntimeClassName(
        CTargetFileRequestedEventArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.TargetFileRequestedEventArgs", 0x3Du, string);
}
