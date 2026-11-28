/*
 * XREFs of ?Make@?$Vector@PAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@SGJABU?$DefaultEqualityPredicate@PAUIStorageFolder@Storage@Windows@@@2345@PAPAV12345@@Z @ 0x103B1F60
 * Callers:
 *     ?RuntimeClassInitialize@CAddFolderSuggestionActivatedArgs@@QAEJPAU?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@W4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PAXPAUHSTRING__@@@Z @ 0x103B2D49 (-RuntimeClassInitialize@CAddFolderSuggestionActivatedArgs@@QAEJPAU-$IVectorView@PAUIStorageFolde.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$Vector@PAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@QAE@ABU?$DefaultEqualityPredicate@PAUIStorageFolder@Storage@Windows@@@1234@Upermission@01234@@Z @ 0x103AFA82 (--0-$Vector@PAUIStorageFolder@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStorageFolder@Sto.c)
 */

int __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::Make(
        int a1,
        RTL_SRWLOCK **a2)
{
  int v3; // esi
  RTL_SRWLOCK *v4; // eax
  RTL_SRWLOCK *v5; // eax
  RTL_SRWLOCK *v7; // [esp+8h] [ebp-4h] BYREF

  v3 = 0;
  v7 = 0;
  *a2 = 0;
  v4 = (RTL_SRWLOCK *)operator new(0x3Cu);
  if ( v4
    && (v5 = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>(
               v4,
               (int)std::nothrow,
               (int)v7),
        (v7 = v5) != 0) )
  {
    v7 = 0;
    *a2 = v5;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  return v3;
}
