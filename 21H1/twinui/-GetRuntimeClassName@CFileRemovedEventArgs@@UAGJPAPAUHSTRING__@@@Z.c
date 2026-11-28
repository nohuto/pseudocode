/*
 * XREFs of ?GetRuntimeClassName@CFileRemovedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x1030BC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFileRemovedEventArgs::GetRuntimeClassName(CFileRemovedEventArgs *this, HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.FileRemovedEventArgs", 0x35u, string);
}
