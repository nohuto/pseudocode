/*
 * XREFs of ??$MakeAndInitialize@VCStorageLibraryUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x103AF4E6
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCStorageLibraryUI@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x103B0BE0 (-CreateInstance@-$SimpleClassFactory@VCStorageLibraryUI@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@AB.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@123@ABU_GUID@@PAPAX@Z @ 0x103AED35 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@.c)
 *     ??0CStorageLibraryUI@@QAE@XZ @ 0x103AFBD1 (--0CStorageLibraryUI@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@Details@WRL@Microsoft@@UAGKXZ @ 0x103B25F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStor_ea_103B25F0.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CStorageLibraryUI,IUnknown,>(_DWORD *this)
{
  CStorageLibraryUI *v2; // eax
  int v3; // edi
  CStorageLibraryUI *v4; // esi

  *this = 0;
  v2 = (CStorageLibraryUI *)operator new(0x64u);
  if ( !v2 )
    return -2147024882;
  v4 = CStorageLibraryUI::CStorageLibraryUI(v2);
  v3 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>>(
         (int)v4 + 8,
         &_GUID_00000000_0000_0000_c000_000000000046,
         this);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::Release((char *)v4 + 8);
  return v3;
}
