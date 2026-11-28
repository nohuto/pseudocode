/*
 * XREFs of ??$As@U?$IObservableVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@U?$IObservableVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10223049
 * Callers:
 *     ?add_VectorChanged@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJPAU?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x102283D0 (-add_VectorChanged@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts.c)
 *     ?add_VectorChanged@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJPAU?$VectorChangedEventHandler@PAUIInspectable@@@Collections@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10228420 (-add_VectorChanged@-$CTypedBindableObservableVector@UIContactActionControlItem@Inter_ea_10228420.c)
 *     ?add_VectorChanged@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJPAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@PAUEventRegistrationToken@@@Z @ 0x102284A0 (-add_VectorChanged@-$CTypedBindableObservableVector@UIContactActionControlItem@Inter_ea_102284A0.c)
 *     ?remove_VectorChanged@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJUEventRegistrationToken@@@Z @ 0x10228550 (-remove_VectorChanged@-$CTypedBindableObservableVector@UIContactActionControlItem@In_ea_10228550.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>::As<Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>(
        _DWORD *this,
        int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_a31cf301_3808_5bbb_a2cd_5785383a7eda,
           a2);
}
