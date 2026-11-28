/*
 * XREFs of ??0CStorageLibraryUI@@QAE@XZ @ 0x103AFBD1
 * Callers:
 *     ??$MakeAndInitialize@VCStorageLibraryUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x103AF4E6 (--$MakeAndInitialize@VCStorageLibraryUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@.c)
 * Callees:
 *     ??0CSTARequiringThreadRefTaker@@QAE@XZ @ 0x101A9B38 (--0CSTARequiringThreadRefTaker@@QAE@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@WRL@Microsoft@@QAE@XZ @ 0x103AF7C9 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIStorageLibrary@Storage@Windows@@UIIn.c)
 */

CStorageLibraryUI *__thiscall CStorageLibraryUI::CStorageLibraryUI(CStorageLibraryUI *this)
{
  CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker(this);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>((_DWORD *)this + 2);
  *(_DWORD *)this = &CStorageLibraryUI::`vftable';
  *((_DWORD *)this + 2) = &CStorageLibraryUI::`vftable'{for `Windows::Storage::IStorageLibrary'};
  *((_DWORD *)this + 3) = &CStorageLibraryUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>'};
  *((_DWORD *)this + 4) = &CStorageLibraryUI::`vftable'{for `IInitializeWithItem'};
  *((_DWORD *)this + 5) = &CStorageLibraryUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>'};
  *((_DWORD *)this + 8) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 36), 0, 0);
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 18) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 76), 0, 0);
  return this;
}
