/*
 * XREFs of ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D59A0
 * Callers:
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ECCE0 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@A.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ECCF0 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_1800ECCF0.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ECD00 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_1800ECD00.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ECD10 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_1800ECD10.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ECD20 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_1800ECD20.c)
 *     ?GetRuntimeClassName@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800ECD30 (-GetRuntimeClassName@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_1800ECD30.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows::Foundation::Collections::IObservableVector", 0x33u, a2);
}
