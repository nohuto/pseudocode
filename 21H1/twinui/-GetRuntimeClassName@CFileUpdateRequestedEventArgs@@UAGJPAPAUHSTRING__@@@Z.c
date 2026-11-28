/*
 * XREFs of ?GetRuntimeClassName@CFileUpdateRequestedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x1031E870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFileUpdateRequestedEventArgs::GetRuntimeClassName(
        CFileUpdateRequestedEventArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Storage.Provider.FileUpdateRequestedEventArgs", 0x35u, string);
}
