/*
 * XREFs of ?add_VectorChanged@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJPAU?$VectorChangedEventHandler@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x102283D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@U?$IObservableVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@U?$IObservableVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10223049 (--$As@U-$IObservableVector@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 */

int __stdcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0>::add_VectorChanged(
        int a1,
        int a2,
        int a3)
{
  int v3; // esi
  int v5; // [esp+4h] [ebp-4h] BYREF

  v5 = 0;
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>::As<Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>(
         (_DWORD *)(a1 + 56),
         &v5);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v5 + 24))(
           *(_DWORD *)(*(_DWORD *)v5 + 24),
           v5,
           a2,
           a3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return v3;
}
