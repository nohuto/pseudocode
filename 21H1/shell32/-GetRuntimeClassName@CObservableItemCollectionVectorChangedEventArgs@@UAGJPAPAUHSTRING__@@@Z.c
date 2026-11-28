/*
 * XREFs of ?GetRuntimeClassName@CObservableItemCollectionVectorChangedEventArgs@@UAGJPAPAUHSTRING__@@@Z @ 0x69BC9880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CObservableItemCollectionVectorChangedEventArgs::GetRuntimeClassName(
        CObservableItemCollectionVectorChangedEventArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Foundation.Collections.IVectorChangedEventArgs", 0x36u, string);
}
