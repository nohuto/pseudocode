/*
 * XREFs of ?GetRuntimeClassName@?$CVectorIterator@PAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@UAGJPAPAUHSTRING__@@@Z @ 0x1032C060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::GetRuntimeClassName(
        int a1,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(
           L"Windows.Foundation.Collections.IIterator`1<Windows.Storage.Pickers.UpdateFilesResult>",
           0x55u,
           string);
}
