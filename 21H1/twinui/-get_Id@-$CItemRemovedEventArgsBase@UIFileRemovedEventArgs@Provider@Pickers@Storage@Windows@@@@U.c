/*
 * XREFs of ?get_Id@?$CItemRemovedEventArgsBase@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@@UAGJPAPAUHSTRING__@@@Z @ 0x1021BE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CItemRemovedEventArgsBase<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>::get_Id(
        int a1,
        HSTRING *newString)
{
  return WindowsDuplicateString(*(HSTRING *)(a1 + 16), newString);
}
