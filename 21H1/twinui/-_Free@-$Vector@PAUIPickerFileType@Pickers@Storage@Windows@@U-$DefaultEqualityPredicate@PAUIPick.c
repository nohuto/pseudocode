/*
 * XREFs of ?_Free@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@CGXPAPAUIPickerFileType@Pickers@Storage@5@I@Z @ 0x10339FB0
 * Callers:
 *     ?Clear@?$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIPickerFileType@Pickers@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@U?$DefaultVectorOptions@PAUIPickerFileType@Pickers@Storage@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x1032FE70 (-Clear@-$Vector@PAUIPickerFileType@Pickers@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIPick.c)
 *     ?_EraseAll@?$Vector@PAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AAEXPAPAPAUIStorageFolder@Storage@5@PAI@Z @ 0x10339F77 (-_EraseAll@-$Vector@PAUIStorageFolder@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStorageFo.c)
 *     ?Clear@?$Vector@PAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x103B0AE0 (-Clear@-$Vector@PAUIStorageFolder@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStorageFolder.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 */

void __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Pickers::IPickerFileType *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Pickers::IPickerFileType *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Pickers::IPickerFileType *>>::_Free(
        _DWORD *Block,
        int a2)
{
  int v3; // edi
  _DWORD *v4; // ebx

  v3 = a2;
  if ( Block )
  {
    if ( a2 )
    {
      v4 = Block;
      do
      {
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v4++);
        --v3;
      }
      while ( v3 );
    }
    _free(Block);
  }
}
