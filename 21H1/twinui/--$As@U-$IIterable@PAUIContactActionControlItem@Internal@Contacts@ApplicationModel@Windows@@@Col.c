/*
 * XREFs of ??$As@U?$IIterable@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10222F59
 * Callers:
 *     ?First@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJPAPAU?$IIterator@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x10225AB0 (-First@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@Application.c)
 *     ?First@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJPAPAU?$IIterator@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10225B00 (-First@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts_ea_10225B00.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_ef4b8064_125b_5802_a58b_a6ddcbdaf903,
           a2);
}
