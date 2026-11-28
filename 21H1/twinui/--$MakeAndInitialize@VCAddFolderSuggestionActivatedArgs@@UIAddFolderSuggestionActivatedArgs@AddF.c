/*
 * XREFs of ??$MakeAndInitialize@VCAddFolderSuggestionActivatedArgs@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@AAPAU?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@5@AAW4AddFolderSuggestionLibraryType@345@PAXAAPAUHSTRING__@@@Details@WRL@Microsoft@@YGJPAPAUIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@AAPAU?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@6@AAW4AddFolderSuggestionLibraryType@456@$$QAPAXAAPAUHSTRING__@@@Z @ 0x103AF401
 * Callers:
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UAGJPAU?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PAUHSTRING__@@PAW4AddFolderSuggestionCompleteType@785@PAPAU2345@@Z @ 0x103B33A0 (-ShowAddFolderSuggestions@CStorageLibraryUI@@UAGJPAU-$IVectorView@PAUIStorageFolder@Storage@Wind.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@123@ABU_GUID@@PAPAX@Z @ 0x103AEB86 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivated.c)
 *     ??0CAddFolderSuggestionActivatedArgs@@QAE@XZ @ 0x103AFB0C (--0CAddFolderSuggestionActivatedArgs@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UAGKXZ @ 0x103B2530 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaun_ea_103B2530.c)
 *     ?RuntimeClassInitialize@CAddFolderSuggestionActivatedArgs@@QAEJPAU?$IVectorView@PAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@W4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PAXPAUHSTRING__@@@Z @ 0x103B2D49 (-RuntimeClassInitialize@CAddFolderSuggestionActivatedArgs@@QAEJPAU-$IVectorView@PAUIStorageFolde.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAddFolderSuggestionActivatedArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageFolder *> * &,enum Windows::Internal::AddFolderSuggestion::AddFolderSuggestionLibraryType &,void *,HSTRING__ * &>(
        _DWORD *a1,
        IUnknown **a2,
        int *a3,
        HANDLE *a4,
        HSTRING *a5)
{
  CAddFolderSuggestionActivatedArgs *v7; // eax
  int v8; // esi
  CAddFolderSuggestionActivatedArgs *v9; // edi

  *a1 = 0;
  v7 = (CAddFolderSuggestionActivatedArgs *)operator new(0xC8u);
  if ( !v7 )
    return -2147024882;
  v9 = CAddFolderSuggestionActivatedArgs::CAddFolderSuggestionActivatedArgs(v7);
  v8 = CAddFolderSuggestionActivatedArgs::RuntimeClassInitialize(*a2, *a3, *a4, *a5);
  if ( v8 >= 0 )
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>>(
           (int)v9,
           &_GUID_94569fa9_d3bb_4d01_bf7c_b8e1d8f8b30c,
           a1);
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::Release(v9);
  return v8;
}
