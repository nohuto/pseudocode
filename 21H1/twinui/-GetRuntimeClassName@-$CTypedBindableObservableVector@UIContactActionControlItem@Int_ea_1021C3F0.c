/*
 * XREFs of ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJPAPAUHSTRING__@@@Z @ 0x1021C3F0
 * Callers:
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@W7AGJPAPAUHSTRING__@@@Z @ 0x101590C0 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contac.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBA@AGJPAPAUHSTRING__@@@Z @ 0x101590D0 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@A.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBE@AGJPAPAUHSTRING__@@@Z @ 0x101590E0 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Interna_ea_101590E0.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBI@AGJPAPAUHSTRING__@@@Z @ 0x101590F0 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Interna_ea_101590F0.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBM@AGJPAPAUHSTRING__@@@Z @ 0x10159100 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Interna_ea_10159100.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WM@AGJPAPAUHSTRING__@@@Z @ 0x10159110 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Interna_ea_10159110.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::GetRuntimeClassName(
        int a1,
        HSTRING *string)
{
  *string = 0;
  return WindowsCreateString(L"Windows::Foundation::Collections::IObservableVector", 0x33u, string);
}
