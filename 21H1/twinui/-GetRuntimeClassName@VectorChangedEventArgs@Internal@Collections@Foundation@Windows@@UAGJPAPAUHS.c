/*
 * XREFs of ?GetRuntimeClassName@VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@UAGJPAPAUHSTRING__@@@Z @ 0x1021C470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::Foundation::Collections::Internal::VectorChangedEventArgs::GetRuntimeClassName(
        Windows::Foundation::Collections::Internal::VectorChangedEventArgs *this,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows.Foundation.Collections.IVectorChangedEventArgs", 0x36u, string);
}
