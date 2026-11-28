/*
 * XREFs of ?remove_VectorChanged@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UAGJUEventRegistrationToken@@@Z @ 0x1021E6C0
 * Callers:
 *     ?remove_VectorChanged@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBA@AGJUEventRegistrationToken@@@Z @ 0x10159530 (-remove_VectorChanged@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@.c)
 *     ?remove_VectorChanged@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBM@AGJUEventRegistrationToken@@@Z @ 0x10159540 (-remove_VectorChanged@-$CTypedBindableObservableVector@UIContactActionControl@Intern_ea_10159540.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@U?$IObservableVector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@U?$IObservableVector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10219775 (--$As@U-$IObservableVector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@.c)
 */

int __stdcall CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0>::remove_VectorChanged(
        int a1,
        int a2,
        int a3)
{
  int v3; // esi
  int v5; // [esp+4h] [ebp-4h] BYREF

  v5 = 0;
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::As<Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>(
         (_DWORD *)(a1 + 56),
         &v5);
  if ( v3 >= 0 )
    v3 = (*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v5 + 28))(
           *(_DWORD *)(*(_DWORD *)v5 + 28),
           v5,
           a2,
           a3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return v3;
}
